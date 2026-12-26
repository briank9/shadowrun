// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Clears +0x00 of the object and returns 1; used by Wwise_Obj_FreeBufferAndReset.
struct S {
    int f_0;
    int Obj_ZeroFieldReturnOne();
};
// FUNCTION: 009d38f0
int S::Obj_ZeroFieldReturnOne() { f_0 = 0; return 1; }
