// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 00838ba0
void __stdcall FUN_00838ba0(int a)
{
    Callee(a, 0);
}
