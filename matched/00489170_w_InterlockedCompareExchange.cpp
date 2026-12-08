// STATUS: 32.2% loop compares against the initial value; original keeps prev in esi and loads the CAS fn pointer after reading p+4 (ours 59 vs 58 bytes)
typedef long (__stdcall* CasFn)(long volatile* dest, long exchange, long comparand);
extern CasFn g_casfn;
struct Ent { long a; long b; };
extern Ent g_tbl[];

struct Holder {
    int value;
    void Set(int p);
};

// FUNCTION: 00489170
void Holder::Set(int p) {
    value = p;
    if (p != 0) {
        unsigned u = *(unsigned*)(p + 4);
        CasFn f = g_casfn;
        long* slot = &g_tbl[u & 0xfff].a;
        long c = *slot;
        long r = c;
        do {
            r = f(slot, r + 0x1000000, r);
        } while (r != c);
    }
}
