// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 0051bf00
void __stdcall FUN_0051bf00(int a)
{
    Callee(a, 0);
}
