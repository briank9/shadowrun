// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Ends the press of a menu control when its visual has finished: reports the press to the parents, updates the visual and goes on with its timeline.
// NAME: XuiControl_EndPress
// Ui_UpdateItemState: XUI element refresh. Gets the element of f0, and if it is valid re-inits it,
// sets the slot handle state from the byte at +0x30, optionally the string-prop byte, then finds the
// child/curve object and re-initialises its curve keys.
struct Curve {
    char pad_0[8];
    int a;      // +0x8
    int b;      // +0xc
    int c;      // +0x10
    int pad_14;
    int d;      // +0x18
};
int __stdcall FUN_00b75ba6(int v);
int __stdcall Resource_GetValueAfterZeroInit7F7(int h);
void __stdcall Resource_InvokeChainInit7F8(int h, int z);
void __stdcall Slot_SetOrClearHandle(int h, int z, unsigned char b);
int __stdcall Resource_GetValueAfterZeroInit7D2(int h);
void __stdcall Query_StringPropSetByteVisit(int h, unsigned char b);
void __stdcall Resource_InvokeChainInitEmpty(int h);
void __stdcall Xui_GetChildHandleChecked(int h, int* out);
void __stdcall Xui_QueryStringPropertyChecked(int h, Curve** out);
void __stdcall Anim_InitCurveKeys(Curve* c, int a, int b, int b2, int cc, int f);

struct Item {
    int f0;
    char pad_4[0x2c];
    unsigned char f30;
    void UpdateItemState(int unused);
};

// FUNCTION: 00b8a4f0
void Item::UpdateItemState(int unused)
{
    int h = FUN_00b75ba6(f0);
    if (Resource_GetValueAfterZeroInit7F7(h) == 0)
        return;
    Resource_InvokeChainInit7F8(h, 0);
    Slot_SetOrClearHandle(h, 0, f30);
    if (Resource_GetValueAfterZeroInit7D2(h) != 0)
        Query_StringPropSetByteVisit(h, f30);
    Resource_InvokeChainInitEmpty(h);
    int child = 0;
    Xui_GetChildHandleChecked(h, &child);
    if (child != 0) {
        Curve* c = 0;
        Xui_QueryStringPropertyChecked(child, &c);
        if (c != 0)
            Anim_InitCurveKeys(c, c->a, c->b, c->b, c->c, c->d != -1);
    }
}
