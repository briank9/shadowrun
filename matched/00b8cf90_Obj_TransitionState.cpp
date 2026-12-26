// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Passes the new state of a scroll arrow of an edit field on to the arrow: off, on or being pressed.
// NAME: XuiEdit_UpdateArrow
struct Object {
    void* target;
    int current, requested;
    bool active;
};
extern void __stdcall Apply(void*, int);

// FUNCTION: 00b8cf90
void __stdcall Obj_TransitionState(Object* object) {
    if (!object->target || object->current == object->requested)
        return;
    if (object->requested == 2) {
        object->current = 2;
        object->active = false;
        Apply(object->target, 2);
    } else if (object->requested == 1) {
        if (object->active) {
            object->current = 1;
            object->active = true;
            Apply(object->target, 1);
        }
    } else if (object->requested == 0 && object->active) {
        object->current = 0;
        object->active = true;
        Apply(object->target, 0);
    }
}
