// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
void Callee();

// FUNCTION: 00993760
void Wwise_Obj_ZeroInit() {
    Callee();
}
