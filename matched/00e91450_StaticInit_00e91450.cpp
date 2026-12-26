// STATUS: MATCH
// DOES: [Startup] Clears a global table of 200 entries of 16 bytes at 0153e270 (0 and the unset number 80000000); it lies among the globals of the network library, its use is not known.
// NAME: NetTable_Init_0153e270
struct Hd {
    int v;
    unsigned f;
    int pad[2];
    Hd() : v(0), f(0x80000000) {}
};
Hd g_StaticInit_00e91450_tbl[200];
// FUNCTION: 00e91450
