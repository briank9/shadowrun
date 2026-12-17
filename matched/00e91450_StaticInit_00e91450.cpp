// STATUS: MATCH
struct Hd {
    int v;
    unsigned f;
    int pad[2];
    Hd() : v(0), f(0x80000000) {}
};
Hd g_StaticInit_00e91450_tbl[200];
// FUNCTION: 00e91450
