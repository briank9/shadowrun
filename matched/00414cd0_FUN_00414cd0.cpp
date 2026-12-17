// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00414cd0
void __stdcall FUN_00414cd0(int a)
{
    Callee(a, 0);
}
