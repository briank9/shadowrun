// STATUS: MATCH
// DOES: [Network] Returns two values from the profile of a local user, or from the network object when that user is not signed in.
// NAME: User_GetTwoProfileValues
struct Ent {
    char pad_0[0xbc];
    unsigned char b_bc;
    char pad_bd[3];
    int d_c0;
};
struct Holder {
    Ent* Get(int* p);
};
struct Ctx {
    char pad_0[0x130];
    int state;
    int val;
};
extern int g_tbl_712c40[];
extern Holder g_holder_712c40;
extern Ctx* g_ctx_712c40;
// FUNCTION: 00712c40
void FUN_00712c40(int* p, unsigned char* o1, int* o2) {
    if (g_tbl_712c40[*p] != 0) {
        Ent* e = g_holder_712c40.Get((int*)p);
        *o1 = e->b_bc;
        *o2 = e->d_c0;
    } else {
        Ctx* c = g_ctx_712c40;
        if (c != 0) {
            *o1 = c->state == 2;
            *o2 = c->val;
        }
    }
}
