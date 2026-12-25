// STATUS: MATCH (automatch: twin of 005121b0)
// DOES: [Core] Passes six arguments on to another function with the last two exchanged.
void __cdecl Cache_FindOrCreatePush(int a, int b, int c, int d, int e, int f);
// FUNCTION: 0055e110
void __cdecl FUN_0055e110(int p1, int p2, int p3, int p4, int p5, int p6) {
    Cache_FindOrCreatePush(p1, p2, p3, p4, p6, p5);
}
