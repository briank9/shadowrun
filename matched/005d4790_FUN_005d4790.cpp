// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 005d4790
void __stdcall FUN_005d4790(int a)
{
    Callee(a, 0);
}
