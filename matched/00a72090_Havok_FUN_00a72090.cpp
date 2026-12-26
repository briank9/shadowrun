// STATUS: MATCH
// DOES: [Memory] Returns how much memory Havok may still take up to its limit, or 0 when the limit is reached.
// NAME: hkMemory_GetRemaining_00a72090
struct G { char p0[8]; int f8; char p0c[8]; int f14; char p18[0x10]; int f28; };
extern G* g_unlisted4765;
// FUNCTION: 00a72090
int Havok_FUN_00a72090() {
    G* p = g_unlisted4765;
    int b = p->f28 + p->f14;
    int a = p->f8;
    if (a <= b) return 0;
    return a - b;
}
