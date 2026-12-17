// STATUS: 70.0% (pair pointer kept in ecx, original keeps it in edx)
// Forwarder: passes two leading arguments through; takes a pair pointer and an index; a negative index is
// replaced by the pair's second entry, then the pair's first entry and the index are tail-jumped to the worker.
void __cdecl FUN_00552f60(int x, int y, int a, int b);

// FUNCTION: 00554000
void __cdecl FUN_00554000(int x, int y, const int* p, int i)
{
    FUN_00552f60(x, y, p[0], i < 0 ? p[1] : i);
}
