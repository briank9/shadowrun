// FLAGS: /O2 /Gy /arch:IA32
// STATUS: MATCH
// DOES: [Physics] Tells whether two stored values are equal.
// NAME: hkStepResult_IsEqualB_00ac4770
struct G { char p_0[0x10]; float a; float b; int Eq() const; };
// FUNCTION: 00ac4770
int G::Eq() const { if (b == a) return 1; return 0; }
