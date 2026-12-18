// STATUS: MATCH
// FLAGS: /O2 /Gy
struct S { float* __thiscall f(); float v; };
// FUNCTION: 00b11490
float* __thiscall S::f() { v = 1.0f; return &v; }
