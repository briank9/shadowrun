// STATUS: MATCH
// DOES: [AI] Cancels a path request: gives it back to the path manager, or, when it is already being calculated (state 1), sets the marks that stop its searches.
struct Obj {
    char pad0[0xb0]; int f_b0;
    char pad1[0x164-0xb4]; int f_164;
    char pad2[0x16c-0x168]; char f_16c;
    char pad3[0x31c-0x16d]; volatile char f_31c;
    char pad4[0x6ec-0x31d]; char f_6ec;
    char pad5[0x89c-0x6ed]; char f_89c;
};
struct Mgr { void CopyState(Obj* o); };
extern Mgr* g_mgr;
// FUNCTION: 005d4120
void __fastcall Obj_UpdateCachedFlags(Obj* o) {
    if (o->f_b0 == 0) { g_mgr->CopyState(o); return; }
    if (o->f_164 == 1) {
        o->f_16c = 1; o->f_31c = 1; o->f_6ec = 1; o->f_31c = 1; o->f_89c = 1;
    }
}


