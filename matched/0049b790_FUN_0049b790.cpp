// STATUS: MATCH (automatch: template stdcdecl2)
void Callee(int, int);

// FUNCTION: 0049b790
void __stdcall FUN_0049b790(int a)
{
    Callee(a, 0);
}
