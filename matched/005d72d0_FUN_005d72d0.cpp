// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 005d72d0
void __stdcall FUN_005d72d0(int a)
{
    Callee(a, 0);
}
