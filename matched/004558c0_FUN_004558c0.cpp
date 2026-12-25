// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 004558c0
void __stdcall FUN_004558c0(int a)
{
    Callee(a, 0);
}
