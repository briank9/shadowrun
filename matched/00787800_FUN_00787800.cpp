// STATUS: 52.5% table lookup: original keeps dst in eax and src in ecx; ours reversed
// FLAGS: /O2 /Gy
struct Ctx787800 { char p[0x1c]; unsigned idx; };
extern Ctx787800* g_ctx787800;
extern char* g_tbl787800[4];
struct Dst787800 {
    char p0[4];
    char flag4;
    char p5[0x44];
    int d48;
    int d4c;
};

// FUNCTION: 00787800
bool FUN_00787800(Dst787800* d) {
    unsigned i = g_ctx787800->idx;
    if (i >= 4) return false;
    char* a = g_tbl787800[i];
    a = a + 8;
    const int* src = a ? (const int*)(a + 0x48) : 0;
    d->d48 = src[0];
    d->d4c = src[1];
    d->flag4 = 0;
    return true;
}
