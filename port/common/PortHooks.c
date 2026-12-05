/* Split Screen Demo: the lower screen and the 3D depth of the hand port (game/port.c).
   ADAPTATION: Flash has no second screen and no stereo picture; the left eye is the original frame, without what the
   lower screen shows. */
#include "platform/flash/port_hooks.h"

/* walls behind the screen, the players in front of the walls */
/* as2c-base: fde51fde833c */
bool PortHooks_layer(void *object, float *depth)
{
	PlayState *s = PORT_STATE(PlayState);
	if (as3_is(object, &FlxButton_class)) { /* Quit is SELECT, and the lower screen says so */
		for (uint32_t i = 0; FlxG_cameras != NULL && i < FlxG_cameras->length; i++) {
			FlxCamera *cam = AS3_AS(any_to_inst(LIST_AT(FlxG_cameras, i)), FlxCamera);
			if (cam != NULL && (void *)cam->target == object) {
				cam->visible = false; /* the button has a camera of its own: without it a white box stayed */
			}
		}
		return false;
	}
	if (as3_is(object, &FlxTilemap_class)) {
		*depth = 0.6f;
	} else if (s != NULL && (object == (void *)s->player1 || object == (void *)s->player2)) {
		*depth = 0.3f;
	}
	return true;
}

/* the level as a small picture, made once for a map */
static BitmapData *level_picture(FlxTilemap *map, int cell)
{
	static FlxTilemap *of;
	static BitmapData *pic;
	if (of == map && pic != NULL) {
		return pic;
	}
	of = map;
	pic = BitmapData_new((int)map->widthInTiles * cell, (int)map->heightInTiles * cell, false, 0xFFFFFFFFu);
	for (uint32_t y = 0; y < map->heightInTiles; y++) {
		for (uint32_t x = 0; x < map->widthInTiles; x++) {
			if (FlxTilemap_getTile(map, x, y) > 0) {
				BitmapData_fillRect(pic, Rectangle_new(x * cell, y * cell, cell, cell), 0xFF000000u);
			}
		}
	}
	return pic;
}

/* a map of the whole level with both players, and who presses what */
/* as2c-base: 93c8e46e27f1 */
bool PortHooks_drawBottom(BitmapData *dst)
{
	PortHooks_rect(dst, 0, 0, 320, 240, 0xFF000000u);
	PlayState *s = PORT_STATE(PlayState);
	if (s == NULL || s->level == NULL || s->player1 == NULL || s->player2 == NULL) {
		PortHooks_text(dst, 0, 20, 320, "Split Screen Demo", 16, 0xFFFFFFFFu, "center", NULL);
		PortHooks_text(dst, 0, 70, 320, "Two players on one console", 8, 0xFFFFFFFFu, "center", NULL);
		PortHooks_text(dst, 0, 100, 320, "RED: D-Pad      BLUE: Y / A / X", 8, 0xFFCCCCCCu, "center", NULL);
		PortHooks_text(dst, 0, 150, 320, "Press L, R or touch the screen to start", 8, 0xFF00F225u, "center", NULL);
		return true;
	}
	/* 40x40 tiles of 8 pixels: the whole level with 5 screen pixels each, or twice and three times as large */
	enum { CELL = 5, X0 = 8, Y0 = 20, W = 200, BX = X0 + W - 22, COUNT = 3 };
	static const double ZOOMS[COUNT] = {1, 2, 3};
	static MapView view = {1};
	static bool moreWas, lessWas;
	BitmapData *pic = level_picture(s->level, CELL);
	PortHooks_text(dst, X0, 4, 200, "LEVEL MAP", 8, 0xFFFFFFFFu, "left", NULL);
	bool more = PortHooks_touchArea(BX - 6, Y0, 32, 30, "#more"), less = PortHooks_touchArea(BX - 6, Y0 + 30, 32, 30, "#less");
	if (more && !moreWas) {
		MapView_zoom(&view, ZOOMS, COUNT, 1);
	}
	if (less && !lessWas) {
		MapView_zoom(&view, ZOOMS, COUNT, -1);
	}
	moreWas = more, lessWas = less;
	const Number scale = CELL / 8.0;
	int left, top;
	PortHooks_map(&view, X0, Y0, W, W, pic->width, pic->height, (s->player1->x + s->player2->x) / 2 * scale + 4,
		(s->player1->y + s->player2->y) / 2 * scale + 4, &left, &top);
	PortHooks_rect(dst, X0 - 1, Y0 - 1, W + 2, W + 2, 0xFF747474u);
	PortHooks_pictureIn(dst, pic, left, top, view.zoom, X0, Y0, W, W);
	for (int i = 0; i < 2; i++) {
		const FlxSprite *p = i == 0 ? s->player1 : s->player2;
		int size = (int)(8 * view.zoom), x = left + (int)(p->x * scale * view.zoom) - 1, y = top + (int)(p->y * scale * view.zoom) - 1;
		int l = x < X0 ? X0 : x, t = y < Y0 ? Y0 : y, r = x + size > X0 + W ? X0 + W : x + size, b = y + size > Y0 + W ? Y0 + W : y + size;
		if (r > l && b > t) {
			PortHooks_rect(dst, l, t, r - l, b - t, i == 0 ? 0xFFFF0000u : 0xFF0000FFu);
		}
	}
	PortHooks_button(dst, BX, Y0 + 2, 20, 24, "#plus", "+", view.zoom >= 3);
	PortHooks_button(dst, BX, Y0 + 32, 20, 24, "#minus", "-", view.zoom <= 1);
	PortHooks_rect(dst, 220, 20, 92, 60, 0xFF401010u);
	PortHooks_text(dst, 220, 24, 92, "RED", 16, 0xFFFF4040u, "center", NULL);
	PortHooks_text(dst, 220, 46, 92, "D-Pad\nUp = jump", 8, 0xFFFFFFFFu, "center", NULL);
	PortHooks_text(dst, 220, 84, 92, "right half of\nthe top screen", 8, 0xFFAAAAAAu, "center", NULL);
	PortHooks_rect(dst, 220, 116, 92, 60, 0xFF101040u);
	PortHooks_text(dst, 220, 120, 92, "BLUE", 16, 0xFF6080FFu, "center", NULL);
	PortHooks_text(dst, 220, 142, 92, "Y left, A right\nX = jump", 8, 0xFFFFFFFFu, "center", NULL);
	PortHooks_text(dst, 220, 180, 92, "left half of\nthe top screen", 8, 0xFFAAAAAAu, "center", NULL);
	PortHooks_text(dst, 0, 226, 320, "SELECT: quit to title", 8, 0xFFAAAAAAu, "center", NULL);
	return true;
}
