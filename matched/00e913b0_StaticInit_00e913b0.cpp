// STATUS: MATCH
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
