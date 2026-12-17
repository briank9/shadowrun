// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 0079dee0
void __stdcall FUN_0079dee0(int a)
{
    Callee(a, 0);
}
