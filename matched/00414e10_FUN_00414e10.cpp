// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 00414e10
void __stdcall FUN_00414e10(int a)
{
    Callee(a, 0);
}
