// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 0088f350
void __stdcall FUN_0088f350(int a)
{
    Callee(a, 0);
}
