// STATUS: 85.3% partial
typedef int (*GFn)(void*, const void*, float*, void*, float*);
extern GFn g_fnp;
extern char k_fmt;
extern const double k_d;
struct Q { float a, b, c; };
// FUNCTION: 00468560
bool F_467c60(void** pp, Q* t) {
    void* o = *pp;
    int r = g_fnp(o, &k_fmt, &t->b, t, &t->c);
    double k = k_d;
    t->b = (float)(t->b * k);
    t->a = (float)(t->a * k);
    return r == 3;
}
