// STATUS: MATCH
// DOES: [Rendering] Returns the pointer at offset 0x44, or the one at offset 0x40 when that is null.
struct Pick_Obj {
    char pad_0[0x40];
    int f40;
    int f44;
    int FUN_0053a4d0();
};
// FUNCTION: 0053a4d0
int Pick_Obj::FUN_0053a4d0() {
    return f44 ? f44 : f40;
}
