// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 009867f0
void __stdcall FUN_009867f0(int a)
{
    Callee(a, 0);
}
