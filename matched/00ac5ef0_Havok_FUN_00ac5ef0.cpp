// STATUS: 45.5% (forwarder; the register loads of the args differ from the original)
int __stdcall Callee5(int a, int b, int c, int k, int d);

// FUNCTION: 00ac5ef0
int __stdcall Havok_FUN_00ac5ef0(int a1, int a2, int a3, int a4) {
    return Callee5(a1, a2, a3, 0xac5280, a4);
}
