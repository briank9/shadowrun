// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Constructor of a rotation from an axis and an angle.
// NAME: hkQuaternion_ctorAxisAngle_00ac45e0
void __stdcall Dummy(int a, float b);
struct H { int pad; H* Wrap(int a, float b); };
H* H::Wrap(int a, float b) { Dummy(a, b); return this; }
// FUNCTION: 00ac45e0
