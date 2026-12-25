// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 00461b10
void __stdcall FUN_00461b10(int a)
{
    Callee(a, 0);
}
