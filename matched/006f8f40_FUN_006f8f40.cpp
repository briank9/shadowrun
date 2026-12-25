// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 006f8f40
void __stdcall FUN_006f8f40(int a)
{
    Callee(a, 0);
}
