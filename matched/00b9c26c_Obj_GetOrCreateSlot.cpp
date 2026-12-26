// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Returns the brush for one of the six colours of a multi-line text presenter and creates it at the first use.
// NAME: XuiMultilineTextPresenter_GetBrush
// FUNCTION: 00b9c26c
void __stdcall Slot_Create(int v, int* out);
struct Owner {
    int pad_0;
    int t[64];
    int Obj_GetOrCreateSlot(int i);
};
int Owner::Obj_GetOrCreateSlot(int i) {
    int* s = &t[i + 6];
    if (*s == 0) Slot_Create(t[i], s);
    return *s;
}
