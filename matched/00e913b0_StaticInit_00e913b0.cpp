// STATUS: MATCH
// DOES: [Startup] Clears a global table of 20 entries of 16 bytes at 0153df30 (0 and the unset number 80000000) and sets the switch at 0153df21; belongs to the bandwidth tests.
// NAME: BandwidthTests_Init
// FUNCTION: 00e913b0
struct Ent { unsigned a; unsigned b; unsigned c; unsigned d; };
extern Ent g_ent[20];
extern unsigned char g_b21;
extern unsigned char g_b22;
void __cdecl Init_e913b0() {
    Ent* p = g_ent;
    int i = 19;
    do {
        p->a = 0;
        p->b = 0x80000000u;
        p++;
    } while (--i >= 0);
    g_b21 = 1;
    g_b22 = 0;
}
