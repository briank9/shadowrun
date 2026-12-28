// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Constructor of the helper that lists all objects of a loaded Havok file.
// NAME: PackfileObjectsCollector_ctor
struct Su { Su() throw(); int q[3]; };
struct O { virtual void v(); int a, b; Su s; int c, d, e; O(int, int, int, int, int); };
// FUNCTION: 00b48a90
O::O(int x, int y, int z, int w, int u) : a(x), b(y), c(z), d(w), e(u) {}
