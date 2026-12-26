// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gives an image a new file path: drops the old picture and marks the object as changed.
// NAME: XuiImage_SetPath
// FUNCTION: 00b777c9
struct Inner {
    int a;
    int b;
    void A();
};
void __stdcall Inner_Assign(Inner* in, int name);
struct Obj {
    char pad0[4];
    Inner in;
    unsigned char dirty;
    void SetDirtyAndAssignName(int name);
};
void Obj::SetDirtyAndAssignName(int name) {
    dirty = 1;
    in.A();
    Inner_Assign(&in, name);
}
