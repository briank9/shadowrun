// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 00720ea0
void __stdcall FUN_00720ea0(int a)
{
    Callee(a, 0);
}
