// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 005d73d0
void __stdcall FUN_005d73d0(int a)
{
    Callee(a, 0);
}
