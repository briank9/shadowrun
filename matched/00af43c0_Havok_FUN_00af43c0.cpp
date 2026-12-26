// STATUS: MATCH
// DOES: [Physics] Gives all contact points of an agent back when it is destroyed.
// NAME: hkPredGskAgent3_destroy
// Calls DestroyPool(p + 0xc, a3, a4) (cdecl, 3 args) and then clears the byte at +2 of the first argument.
struct Obj00af43c0 { char pad0[2]; unsigned char b2; };
int __cdecl DestroyPool00af43c0(void* p, int a, int b);
// FUNCTION: 00af43c0
void Havok_FUN_00af43c0(Obj00af43c0* o, char* p, int a3, int a4) {
    DestroyPool00af43c0(p + 0xc, a3, a4);
    o->b2 = 0;
}
