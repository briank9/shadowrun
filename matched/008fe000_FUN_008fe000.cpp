// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008fe000
void __stdcall FUN_008fe000(int a)
{
    Callee(a, 0);
}
