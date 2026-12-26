// STATUS: MATCH
// DOES: [Physics] Joins the islands of two bodies, unless one never moves or they are in the same one.
// NAME: hkWorldOperationUtil_mergeIslandsOfEntities_00aca310
// cdecl relink: skip when either flag byte is 7, or when the f90 fields match; else notify with a->f8
void __cdecl Notify_acf090(int x, void* a, void* b);
struct A { char pad_0[8]; int f8; char pad_c[0x84]; int f90; char pad_94[0x14]; unsigned char b_a8; };
// FUNCTION: 00aca310
void Relink_00aca310(A* a, A* b) {
    if (a->b_a8 == 7) return;
    if (b->b_a8 == 7) return;
    if (a->f90 == b->f90) return;
    Notify_acf090(a->f8, a, b);
}
