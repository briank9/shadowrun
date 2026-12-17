// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 00855780
void __stdcall FUN_00855780(int a)
{
    Callee(a, 0);
}
