// STATUS: MATCH
// DOES: [Core] Finds an entry in a cache or creates it; passes on the arguments with the last two in changed order.
void __cdecl Cache_FindOrCreatePush(int a, int b, int c, int d, int e, int f);
// FUNCTION: 00547d80
void __cdecl Wrap_ForwardSwapArgs49ce70(int p1, int p2, int p3, int p4, int p5, int p6) {
    Cache_FindOrCreatePush(p1, p2, p3, p4, p6, p5);
}
