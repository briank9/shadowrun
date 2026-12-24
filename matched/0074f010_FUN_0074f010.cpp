// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <algorithm>
struct P16 { int a, b, c, d; };
typedef bool (*Fn)(P16, P16);
void Adjust(P16* f, int hole, int n, P16 v, Fn p);
// FUNCTION: 0074f010
void FUN_0074f010(P16* a, P16* b, Fn f) {
    if (1 < b - a) { P16 v = *(b - 1); --b; *b = *a; Adjust(a, 0, b - a, v, f); }
}
