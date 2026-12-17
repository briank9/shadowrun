// STATUS: MATCH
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
