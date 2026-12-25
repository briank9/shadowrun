// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 00753850
void __stdcall FUN_00753850(int a)
{
    Callee(a, 0);
}
