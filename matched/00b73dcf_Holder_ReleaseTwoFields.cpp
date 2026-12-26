// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees the typeface name of a menu text and gives its font back.
// NAME: XuiText_ReleaseFontBody
struct Holder {
    char pad_0[0xc];
    int f0c;
    int f10;
    void ReleaseTwoFields();
};
void __stdcall SafeFree_Object(int p);
void __stdcall Refcount_DecrementAndRelease(int p);

// FUNCTION: 00b73dcf
void Holder::ReleaseTwoFields() {
    SafeFree_Object(f0c);
    if (f10 != 0) {
        Refcount_DecrementAndRelease(f10);
    }
}
