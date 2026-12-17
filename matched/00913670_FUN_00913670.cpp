// STATUS: 55.0% 6 int args + float via push ecx/fstp; callee args (a1,a2,a3,1,1,a4,a5) right but cl loads a2 into edx/a3 into ecx where the original keeps a3 in edx and a4 in eax; 120 declaration orders (sink) all 55%
int __stdcall Callee_789fc0(int a, int b, int c, int d, int e, int f, float g);
// FUNCTION: 00913670
int __stdcall FUN_00913670(int a1, int a2, int a3, int a4, float a5)
{
    return Callee_789fc0(a1, a2, a3, 1, 1, a4, a5);
}
