// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 0052cb70
void __stdcall FUN_0052cb70(int a)
{
    Callee(a, 0);
}
