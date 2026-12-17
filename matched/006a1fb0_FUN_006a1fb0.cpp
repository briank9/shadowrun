// STATUS: 88.9% lea ecx vs original lea edx for the &arg2 push (register choice; 11 join/temp variants and 5 flag sets did not change it)
void __stdcall Callee_0065d700(int* p, int v);

// FUNCTION: 006a1fb0
void __stdcall FUN_006a1fb0(int a, int b, int c)
{
    Callee_0065d700(&b, c);
}
