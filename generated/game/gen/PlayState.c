/* PlayState.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const Number _table2[1600] = {
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 1, 1,
	1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 0, 0, 1, 1, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0,
	0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 1, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 1, 1, 1, 0, 0,
	1, 1, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 1, 1, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0,
	0, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 1, 1, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 1, 0, 0,
	1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 1,
	1, 1, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 1, 0, 0,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1,
	1, 1, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 1, 1, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	1, 1, 1, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0,
	1, 1, 1, 1, 1, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 0,
	1, 0, 1, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 1, 1, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1, 0, 0, 0, 1,
	1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0,
	0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
	1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1,
};

static const GameVT PlayState_gvt = {
	.FlxBasic_destroy = (void *)FlxGroup_destroy,
	.FlxBasic_preUpdate = (void *)FlxGroup_preUpdate,
	.FlxBasic_update = (void *)PlayState_update,
	.FlxBasic_postUpdate = (void *)FlxBasic_postUpdate,
	.FlxBasic_draw = (void *)FlxGroup_draw,
	.FlxBasic_drawDebug = (void *)FlxBasic_drawDebug,
	.FlxBasic_kill = (void *)FlxGroup_kill,
	.FlxState_create = (void *)PlayState_create,
};
static const As3GcRef PlayState_gcRefs[] = {
	{(uint16_t)offsetof(PlayState, cameras), 0},
	{(uint16_t)offsetof(PlayState, members), 0},
	{(uint16_t)offsetof(PlayState, _sortIndex), 0},
	{(uint16_t)offsetof(PlayState, level), 0},
	{(uint16_t)offsetof(PlayState, player1), 0},
	{(uint16_t)offsetof(PlayState, player2), 0},
};
const As3Class PlayState_class = {
	"PlayState", &FlxState_class, (void *(*)(void))PlayState_new,
	.gvt = &PlayState_gvt,
	.gcRefs = PlayState_gcRefs,
	.gcRefCount = 6,
};

PlayState *PlayState_new(void)
{
	PlayState *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PlayState_class;
	self->length = NAN;
	PlayState_ctor(self);
	return self;
}

void PlayState_ctor(PlayState *self)
{
	SUPER(FlxState_ctor((FlxState *)self));
}

void PlayState_create(PlayState *self)
{
	As3List *levelData = NULL;
	FlxCamera *cam = NULL;
	FlxButton *quitBtn = NULL;
	const char *_t1;
	AS3_SELF(self);
	FlxG_set_framerate(50);
	FlxG_set_flashFramerate(50);
	/* set the background color to white */
	FlxG_set_bgColor(0xffffffffu);
	/* Setup the level (40 x 40 tiles) Addapted from Adam Atomic's EZPlatformer */
	levelData = List_ofNums(_table2, 1600);
	/* Create the tilemap from the levelData we just created */
	AS3_STORE_FIELD(FlxTilemap *, self, self->level, FlxTilemap_new());
	_t1 = ((FlxTilemap_inited ? (void)0 : FlxTilemap_static_init()), FlxTilemap_arrayToCSV(levelData, 40, false)), FlxTilemap_loadMap((FlxTilemap *)self->level, _t1, FlxTilemap_ImgAuto, 0, 0, FlxTilemap_AUTO, 0, 1, 1);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->level);
	/* Create the two players */
	AS3_STORE_FIELD(FlxSprite *, self, self->player1, FlxSprite_makeGraphic((FlxSprite *)(FlxSprite_new(65, 200, NULL)), 10, 12, 0xFFFF0000u, false, NULL));
	/* player 1 is red and starts at 65, 200 */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->maxVelocity)->x = 80;
	/* Theses are pysics settings, */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->maxVelocity)->y = 200;
	/* controling how the players behave */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->acceleration)->y = 200;
	/* in the game */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->drag)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->maxVelocity)->x * 4);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->player1);
	AS3_STORE_FIELD(FlxSprite *, self, self->player2, FlxSprite_makeGraphic((FlxSprite *)(FlxSprite_new(265, 200, NULL)), 10, 12, 0xFF0000FFu, false, NULL));
	/* player2 is blue and starts at 265, 200 */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->maxVelocity)->x = 80;
	/* Same thing than player 1 */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->maxVelocity)->y = 200;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->acceleration)->y = 200;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->drag)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->maxVelocity)->x * 4);
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)self->player2);
	/* Then we setup two cameras to follow each of the two players */
	cam = FlxCamera_new(0, 0, AS3_INT(((Number)FlxG_width / 2)), (int32_t)(FlxG_height), 0);
	/* we put the first one in the top left corner */
	FlxCamera_follow((FlxCamera *)cam, (FlxObject *)self->player2, FlxCamera_STYLE_LOCKON);
	/* this sets the limits of where the camera goes so that it doesn't show what's outside of the tilemap */
	FlxCamera_setBounds((FlxCamera *)cam, 0, 0, AS3_NN(FlxTilemap *, self->level)->width, AS3_NN(FlxTilemap *, self->level)->height, false);
	FlxCamera_set_color(cam, AS3_UINT(0xFFCCCC));
	/* add a light red tint to the camera to differentiate it from the other */
	FlxG_addCamera(cam);
	/* Almost the same thing as the first camera */
	cam = FlxCamera_new(AS3_INT(((Number)FlxG_width / 2)), 0, AS3_INT(((Number)FlxG_width / 2)), (int32_t)(FlxG_height), 0);
	/* and the second one in the top middle of the screen */
	FlxCamera_follow((FlxCamera *)cam, (FlxObject *)self->player1, FlxCamera_STYLE_LOCKON);
	FlxCamera_setBounds((FlxCamera *)cam, 0, 0, AS3_NN(FlxTilemap *, self->level)->width, AS3_NN(FlxTilemap *, self->level)->height, false);
	FlxCamera_set_color(cam, AS3_UINT(0xCCCCFF));
	/* Add a light blue tint to the camera */
	FlxG_addCamera(cam);
	/* add quit button */
	quitBtn = FlxButton_new(1000, 1000, "Quit", any_fn(self, (void *)PlayState_onQuit));
	/* put the button out of screen so we don't see in the two other cameras */
	FlxGroup_add((FlxGroup *)self, (FlxBasic *)quitBtn);
	/* Create a camera focused on the quit button. */
	/* We do this because we don't want the quit button to be */
	/* tinted by the other cameras. */
	cam = FlxCamera_new(2, 2, AS3_INT(AS3_NN(FlxButton *, quitBtn)->width), AS3_INT(AS3_NN(FlxButton *, quitBtn)->height), 0);
	FlxCamera_follow((FlxCamera *)cam, (FlxObject *)quitBtn, FlxCamera_STYLE_LOCKON);
	FlxG_addCamera(cam);
}

void PlayState_update(PlayState *self)
{
	AS3_SELF(self);
	/* collide everything */
	FlxG_collide(NULL, NULL, any_obj(NULL));
	/* player 1 controls */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->acceleration)->x = 0;
	if (AS3_NN(Keyboard *, FlxG_keys)->LEFT) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->acceleration)->x = ((-(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->maxVelocity)->x)) * 4);
	}
	if (AS3_NN(Keyboard *, FlxG_keys)->RIGHT) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->acceleration)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->maxVelocity)->x * 4);
	}
	if (Input_justPressed((Input *)FlxG_keys, "UP") && FlxObject_isTouching((FlxObject *)self->player1, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_FLOOR)))) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->velocity)->y -= ((Number)(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player1)->maxVelocity)->y) / 1.5);
	}
	/* player 2 controls */
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->acceleration)->x = 0;
	if (AS3_NN(Keyboard *, FlxG_keys)->A) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->acceleration)->x = ((-(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->maxVelocity)->x)) * 4);
	}
	if (AS3_NN(Keyboard *, FlxG_keys)->D) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->acceleration)->x = (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->maxVelocity)->x * 4);
	}
	if (Input_justPressed((Input *)FlxG_keys, "W") && FlxObject_isTouching((FlxObject *)self->player2, (*((FlxObject_inited ? (void)0 : FlxObject_static_init()), &FlxObject_FLOOR)))) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->velocity)->y -= ((Number)(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->player2)->maxVelocity)->y) / 1.5);
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
}

/* function called when the quit button is pressed */
void PlayState_onQuit(PlayState *self)
{
	AS3_SELF(self);
	/* Go back to the MenuState */
	FlxG_switchState((FlxState *)MenuState_new());
}

void PlayState_static_init(void)
{
}

