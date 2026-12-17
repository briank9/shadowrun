// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 008ba860
void __stdcall FUN_008ba860(int a)
{
    Callee(a, 0);
}
