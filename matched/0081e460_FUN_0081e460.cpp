// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 0081e460
void __stdcall FUN_0081e460(int a)
{
    Callee(a, 0);
}
