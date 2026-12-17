// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 0073de60
void __stdcall FUN_0073de60(int a)
{
    Callee(a, 0);
}
