/* SplitScreen.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT SplitScreen_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef SplitScreen_gcRefs[] = {
	{(uint16_t)offsetof(SplitScreen, _listeners), 1},
	{(uint16_t)offsetof(SplitScreen, _dispatchTarget), 1},
	{(uint16_t)offsetof(SplitScreen, name), 0},
	{(uint16_t)offsetof(SplitScreen, _mask), 0},
	{(uint16_t)offsetof(SplitScreen, _maskOwner), 0},
	{(uint16_t)offsetof(SplitScreen, _parent), 0},
	{(uint16_t)offsetof(SplitScreen, loadedBy), 0},
	{(uint16_t)offsetof(SplitScreen, blendMode), 0},
	{(uint16_t)offsetof(SplitScreen, filters), 0},
	{(uint16_t)offsetof(SplitScreen, scrollRect), 0},
	{(uint16_t)offsetof(SplitScreen, opaqueBackground), 1},
	{(uint16_t)offsetof(SplitScreen, accessibilityProperties), 1},
	{(uint16_t)offsetof(SplitScreen, scale9Grid), 0},
	{(uint16_t)offsetof(SplitScreen, _clipBd), 0},
	{(uint16_t)offsetof(SplitScreen, _filterBd), 0},
	{(uint16_t)offsetof(SplitScreen, _cacheBd), 0},
	{(uint16_t)offsetof(SplitScreen, _ct), 0},
	{(uint16_t)offsetof(SplitScreen, focusRect), 1},
	{(uint16_t)offsetof(SplitScreen, contextMenu), 1},
	{(uint16_t)offsetof(SplitScreen, _children), 0},
	{(uint16_t)offsetof(SplitScreen, hitArea), 0},
	{(uint16_t)offsetof(SplitScreen, soundTransform), 1},
	{(uint16_t)offsetof(SplitScreen, _graphics), 0},
	{(uint16_t)offsetof(SplitScreen, _state), 0},
	{(uint16_t)offsetof(SplitScreen, _mouse), 0},
	{(uint16_t)offsetof(SplitScreen, _iState), 0},
	{(uint16_t)offsetof(SplitScreen, _requestedState), 0},
	{(uint16_t)offsetof(SplitScreen, _focus), 0},
	{(uint16_t)offsetof(SplitScreen, _soundTray), 0},
	{(uint16_t)offsetof(SplitScreen, _soundTrayBars), 0},
	{(uint16_t)offsetof(SplitScreen, _debugger), 0},
	{(uint16_t)offsetof(SplitScreen, _replay), 0},
	{(uint16_t)offsetof(SplitScreen, _replayCancelKeys), 0},
	{(uint16_t)offsetof(SplitScreen, _replayCallback), 1},
};
const As3Class SplitScreen_class = {
	"SplitScreen", &FlxGame_class, (void *(*)(void))SplitScreen_new,
	.gvt = &SplitScreen_gvt,
	.gcRefs = SplitScreen_gcRefs,
	.gcRefCount = 34,
};

SplitScreen *SplitScreen_new(void)
{
	if (!SplitScreen_inited)
		SplitScreen_static_init();
	SplitScreen *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SplitScreen_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_soundTrayTimer = NAN;
	AS3_STORE_WB_ANY(self->_replayCallback, ANY_NULL);
	SplitScreen_ctor(self);
	return self;
}

void SplitScreen_ctor(SplitScreen *self)
{
	SUPER(FlxGame_ctor((FlxGame *)self, 400, 300, &MenuState_class, 1, 20, 20, false));
}

bool SplitScreen_inited;
void SplitScreen_static_init(void)
{
	if (SplitScreen_inited)
		return;
	SplitScreen_inited = true;
	FlxGame_static_init();
}
