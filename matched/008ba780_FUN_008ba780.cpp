// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008ba780
void __stdcall FUN_008ba780(int a)
{
    Callee(a, 0);
}
