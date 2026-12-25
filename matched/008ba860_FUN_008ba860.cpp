// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 008ba860
void __stdcall FUN_008ba860(int a)
{
    Callee(a, 0);
}
