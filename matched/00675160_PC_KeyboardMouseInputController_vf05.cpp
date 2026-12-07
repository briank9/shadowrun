// STATUS: MATCH
struct ComObj { void** vt; };
typedef void (__stdcall* SlotFn)(void* self);
namespace PC {
struct KeyboardMouseInputController {
    char pad_0[0x14];
    ComObj* a;
    ComObj* b;
    char pad_1[1];
    char flag_1d;
    void vf05();
};
}
// FUNCTION: 00675160
void PC::KeyboardMouseInputController::vf05() {
    if (flag_1d != 0) {
        ComObj* o = a;
        ((SlotFn)(o->vt[8]))(o);
        o = b;
        ((SlotFn)(o->vt[8]))(o);
        flag_1d = 0;
    }
}
