// STATUS: MATCH
// DOES: [Loading] Asks for a resource to be loaded; only passes its arguments on, with the last two in the other order.
// NAME: ResourceCache_RequestWithFlag_005121b0
// FUNCTION: 005121b0
extern void __cdecl Inner(int a1, int a2, int a3, int a4, int a5, int a6);
void __cdecl Wrap_ForwardSwapArgs49ce70(int a1, int a2, int a3, int a4, int a5, int a6) {
    Inner(a1, a2, a3, a4, a6, a5);
}
