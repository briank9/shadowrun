// STATUS: 60.0% wrapper: F(P1,P2,P3,1,1,P4) matches the call but register/arg order of the 6-arg callee differs (push ecx float slot)
int __stdcall F90e210(int a, int b, int c, int d, int e, float f);

// FUNCTION: 0090e210
int __stdcall FUN_0090e210(int a, int b, int c, float d)
{
    return F90e210(a, b, c, 1, 1, d);
}
