// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 005d73f0
void __stdcall FUN_005d73f0(int a)
{
    Callee(a, 0);
}
