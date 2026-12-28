// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Copies the 8-byte id (at offset 0x50) of the active local user and clears the byte in front; returns no when no user is chosen.
// NAME: ActiveUser_GetIdPair_00787800
struct Ctx787800 { char p[0x1c]; unsigned idx; };
extern Ctx787800* g_ctx787800;
extern char* g_tbl787800[4];
struct Dst787800 {
    char p0[4];
    char flag4;
    char p5[0x43];
    int d48;
    int d4c;
};
// FUNCTION: 00787800
bool __stdcall FUN_00787800(Dst787800* d) {
    bool ok = false;
    unsigned i = g_ctx787800->idx;
    if (i < 4) {
        char* a = g_tbl787800[i] + 8;
        const int* src = a ? (const int*)(a + 0x48) : 0;
        d->d48 = src[0];
        d->d4c = src[1];
        d->flag4 = 0;
        ok = true;
    }
    return ok;
}
