// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Moves the value of a slider with the mouse while it is being dragged.
// NAME: XuiSlider_OnMouseMove
// FUNCTION: 00ba2369
int __stdcall Helper_00ba2262(int v);
struct Rec { char pad_0[8]; int dirty; char pad_1[4]; int val; };
struct Obj {
    char pad_0[0x4c];
    int flag;
    int Obj_MarkDirtyIfSet(Rec* r);
};
int Obj::Obj_MarkDirtyIfSet(Rec* r) {
    if (flag != 0) {
        int v = r->val;
        r->dirty = 1;
        Helper_00ba2262(v);
    }
    return 0;
}
