// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of an action that damps the turning between two bodies, with its usual values.
// NAME: hkAngularDashpotAction_ctor
struct B { B(int, int, int) throw(); virtual void v(); char p[0x1c]; };
struct V4 { float x, y, z, w; void Z() { x = 0.0f; y = 0.0f; z = 0.0f; w = 1.0f; } };
struct O : B { V4 i; float s, d; O(int, int, int); virtual void v(); };
// FUNCTION: 00b58980
O::O(int a, int b, int c) : B(a, b, c), s(0.1f), d(0.01f) { i.Z(); }
