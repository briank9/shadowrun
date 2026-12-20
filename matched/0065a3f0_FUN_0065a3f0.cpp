// FLAGS: /O2 /Gy
struct B { B(void* a); char p[0xb8]; };
struct O : B { int b8, bc, c0; O(void* a, const int& r, int c, int d); };
// FUNCTION: 0065a3f0
O::O(void* a, const int& r, int c, int d) : B(a), b8(r), bc(d), c0(c) {}
