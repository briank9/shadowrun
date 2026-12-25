// STATUS: MATCH
// DOES: [Core] Reads three values from a text: the second and first angle in degrees, stored in radians, then a third value stored unchanged; returns whether all were found.
// partial: 85.3%. Remaining diff: SSE2 load order of the first double product (x87-free), constant reloaded into xmm0 after the float load.
typedef int (*GFn)(void*, const void*, float*, void*, float*);
extern GFn g_fnp;
extern char k_fmt;
struct Q { float a, b, c; };
// FUNCTION: 00467c60
bool F_467c60(void** pp, Q* t) {
    void* o = *pp;
    int r = g_fnp(o, &k_fmt, &t->b, t, &t->c);
    double k = 0.01745329238474369;
    t->b = (float)(t->b * k);
    t->a = (float)(t->a * k);
    return r == 3;
}
