// STATUS: MATCH
// DOES: [Menus] Sets the global byte at 0x10ef760 to zero and returns the object.
extern unsigned char g_0042c4d0_flag;
struct S {
    S* FUN_0042c4d0();
};

// FUNCTION: 0042c4d0
S* S::FUN_0042c4d0() {
    g_0042c4d0_flag = 0;
    return this;
}
