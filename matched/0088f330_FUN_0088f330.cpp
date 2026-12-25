// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 0088f330
void __stdcall FUN_0088f330(int a)
{
    Callee(a, 0);
}
