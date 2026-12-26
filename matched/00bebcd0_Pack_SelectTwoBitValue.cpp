// STATUS: MATCH
// NOTE: v is volatile only to store and reload it through the stack slot.
// FLAGS: /O2 /Gy
// DOES: [Physics] Takes the upper or lower limit of a motor as its push, depending on the side at which it is stopped.
// NAME: hkPoweredChain_GetLimitImpulse
struct S { float a, b, c, d, e; };
struct Row { unsigned char bits; char p[3]; S s[3]; };
struct Out { float a[4]; float v[4]; };
// FUNCTION: 00bebcd0
void Pack_SelectTwoBitValue(int i, int k, const Row* rows, Out* outs) {
    const Row& q = rows[i]; Out& o = outs[i];
    if (((q.bits >> (k * 2)) & 3) == 1) { volatile float v = q.s[k].a; o.v[k] = v; } else { volatile float v = q.s[k].b; o.v[k] = v; }
}
