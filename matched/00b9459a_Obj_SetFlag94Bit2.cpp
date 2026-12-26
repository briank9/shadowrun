// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Switches smooth scrolling of an edit field on or off; it also needs several lines and read-only.
// NAME: XuiEdit_SetSmoothScroll
void __stdcall Obj_SetModeAndNotify(int v);

struct Obj94 {
    char pad0[0x94];
    unsigned int f94;
    void Ctrl_SetFlagAndNotify(int v);
    void Anim_UpdateElementTiming(void);
    void Obj_SetFlag94Bit2(int param_1);
};

// FUNCTION: 00b9459a
void Obj94::Obj_SetFlag94Bit2(int param_1)
{
    if (param_1 != 0) {
        Obj_SetModeAndNotify(1);
        Ctrl_SetFlagAndNotify(1);
        f94 = f94 | 4;
    } else {
        f94 = f94 & 0xfffffffb;
    }
    Anim_UpdateElementTiming();
}
