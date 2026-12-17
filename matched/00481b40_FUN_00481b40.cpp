// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00481b40
void __stdcall FUN_00481b40(int a)
{
    Callee(a, 0);
}
