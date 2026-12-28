// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a hkPointToPathConstraintData that was loaded from a file.
// NAME: hkPointToPathConstraintData_ctorFinish
struct Arr { int a, b, c; Arr(int f) { Init(c); } void Init(int); };
struct RO { virtual ~RO(); unsigned short sz; short ref; RO(int) : ref(1) {} };
struct O : RO { int x; Arr m; O(int f); };
// FUNCTION: 00ab75f0
O::O(int f) : RO(f), m(f) {}
