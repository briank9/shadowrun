// STATUS: MATCH (unlisted_2784 batch: forwards constant 0x400 to a stdcall callee)
int __stdcall Callee_005481c0(int n);

// FUNCTION: 007a94b0
int FUN_007a94b0()
{
    return Callee_005481c0(0x400);
}
