// STATUS: MATCH (automatch: template stdcdecl2)
// DOES: [Containers] Gets memory for a given number of entries of an array.
void Callee(int, int);

// FUNCTION: 004e7350
void __stdcall FUN_004e7350(int a)
{
    Callee(a, 0);
}
