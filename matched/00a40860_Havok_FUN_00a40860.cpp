// STATUS: MATCH
// NOTE: step and q are volatile only to store and reload them through the shared stack slot; identical code to 00a3c120.
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Animation] Looks two numbers up in the two run tables of a compressed animation.
// NAME: Animation_FindRunLengthIndices_00a40860
typedef float hkReal;
inline double MinD(double a, double b) { return a < b ? a : b; }
// FUNCTION: 00a40860
static __declspec(noinline) void FindIndex(hkReal x, hkReal range, int n, int& idx, hkReal& frac)
{
    volatile hkReal step = range / (unsigned)(n - 1); double t = x / step; int i2;
    idx = (int)t; int m = n - 2; i2 = idx > m ? m : idx; hkReal ff = t - i2; idx = i2; frac = ff;
    { volatile hkReal q = (hkReal)MinD(1.0, frac); frac = q; }
}
#include <xmmintrin.h>
struct Q { hkReal a, b, c, d; int n, m; };
int Use(const Q* q, hkReal* o, int* p) { FindIndex(q->a, q->b, q->n, *p, *o); FindIndex(q->c, q->d, q->m, p[1], o[1]); return q->m; }
