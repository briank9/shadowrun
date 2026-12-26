// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Stores four numbers in a rectangle and returns it.
// NAME: XuiRectSet4
// FUNCTION: 00ba6ac8
struct I4 { int x, y, z, w; I4& Set(int a, int b, int c, int d); };
I4& I4::Set(int a, int b, int c, int d) {
    x = a; y = b; z = c; w = d;
    return *this;
}
