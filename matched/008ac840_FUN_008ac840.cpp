// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008ac840
void __stdcall FUN_008ac840(int a)
{
    Callee(a, 0);
}
