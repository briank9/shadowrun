// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees a text and gives the reference to an object back.
// NAME: XuiHolder_ReleaseTwo_00b74cf2
struct Obj {
    char pad_0[0x8];
    int f8;
    char pad_c[0x10];
    int f1c;
    void ReleaseAndFreeField1C();
};
void __stdcall SafeFree_Object(int p);
void __stdcall Ref_AddIfNonNull(int p);

// FUNCTION: 00b74cf2
void Obj::ReleaseAndFreeField1C() {
    SafeFree_Object(f8);
    if (f1c != 0) {
        Ref_AddIfNonNull(f1c);
    }
}
