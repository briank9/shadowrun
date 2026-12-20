// STATUS: MATCH
typedef int (*GFn)(void*, const void*, float*, void*, float*);
extern GFn g_fnp;
extern char k_fmt;
struct Q { float a, b, c; };
// FUNCTION: 00468560
bool F_467c60(void** pp, Q* t) {
    void* o = *pp;
    int r = g_fnp(o, &k_fmt, &t->b, t, &t->c);
    double k = 0.01745329238474369;
    t->b = (float)(t->b * k);
    t->a = (float)(t->a * k);
    return r == 3;
}
