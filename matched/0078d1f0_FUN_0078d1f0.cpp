// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 0078d1f0
void __stdcall FUN_0078d1f0(int a)
{
    Callee(a, 0);
}
