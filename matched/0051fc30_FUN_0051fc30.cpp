// STATUS: 88.9% partial (register choice differs)
// Forwards (&b, c) to a stdcall callee; ret 0xc (3 args, the first unused).
void __stdcall Callee_0051fc30(int* p, int v);

// FUNCTION: 0051fc30
void __stdcall FUN_0051fc30(int a, int b, int c)
{
    Callee_0051fc30(&b, c);
}
