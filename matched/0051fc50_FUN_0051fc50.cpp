// STATUS: 88.9% partial (register choice differs)
// Forwards (b, c) to a stdcall callee; ret 0xc (3 args, the first unused).
void __stdcall Callee_0051fc50(int a, int b);

// FUNCTION: 0051fc50
void __stdcall FUN_0051fc50(int a, int b, int c)
{
    Callee_0051fc50(b, c);
}
