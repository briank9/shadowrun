// STATUS: MATCH
// FLAGS: /O2 /Gy
void __stdcall Dummy(int a, float b);
struct H { int pad; H* Wrap(int a, float b); };
H* H::Wrap(int a, float b) { Dummy(a, b); return this; }
// FUNCTION: 00ac45e0
