// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Shared] Constructor of an order for creating an object, with its class handle and four further values.
// NAME: Adept_OrderForm_ctorWithData
#include <intrin.h>
extern int g_vt550;
struct Pair550 { int a; int b; };
struct X550 {
    void* vt;
    int pad4;
    int v8;
    int vc;
    int v10;
    int v14;
    int v18;
    int v1c;
    X550* Init(const Pair550* pr, int a, int b, int c, int d);
};

// FUNCTION: 00bc8550
X550* X550::Init(const Pair550* pr, int a, int b, int c, int d) {
    int z = 0;
    vt = &g_vt550;
    v8 = z;
    vc = z;
    _ReadWriteBarrier();
    v8 = pr->a;
    vc = pr->b;
    v10 = a;
    v14 = b;
    v18 = c;
    v1c = d;
    return this;
}
