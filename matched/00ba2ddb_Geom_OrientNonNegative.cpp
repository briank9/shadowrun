// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
int __stdcall Geom_Orient2D(int a, int b, int c, int d, int e, int f);
struct G { char pad_0[0x18]; int swap; bool Geom_OrientNonNegative(int a, int b, int c, int d, int e, int f); };

// FUNCTION: 00ba2ddb
bool G::Geom_OrientNonNegative(int a, int b, int c, int d, int e, int f) {
    int r;
    if (swap) r = Geom_Orient2D(e, f, c, d, a, b);
    else r = Geom_Orient2D(a, b, c, d, e, f);
    return r >= 0;
}

