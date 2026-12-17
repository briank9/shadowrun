// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00914990
void __stdcall FUN_00914990(int a)
{
    Callee(a, 0);
}
