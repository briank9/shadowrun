// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 0081bee0
void __stdcall FUN_0081bee0(int a)
{
    Callee(a, 0);
}
