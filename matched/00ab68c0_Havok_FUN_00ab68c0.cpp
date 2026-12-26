// STATUS: MATCH (release is a thiscall member of the sub-object at +0xc (inline Rel passing its own field))
// DOES: [Physics] Completes a hkPointToPathConstraintData loaded from a file: sets its vtable and its bridge atom; null is allowed.
// NAME: hkPointToPathConstraintData_FinishLoaded
// FUNCTION: 00ab68c0
extern char g_vt_fe9434[];
struct Sub { char p0[8]; int f8; void Obj_Release_ad3210(int x); void Rel() { Obj_Release_ad3210(f8); } };
struct Obj { char p0[6]; unsigned short w6; char p8[4]; Sub s; };
void __cdecl FUN_00ab68c0(Obj* p) {
    if (p) {
        p->w6 = 1;
        *(char**)p = g_vt_fe9434;
        p->s.Rel();
    }
}
