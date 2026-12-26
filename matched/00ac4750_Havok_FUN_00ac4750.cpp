// FLAGS: /O2 /Gy /arch:IA32
// STATUS: MATCH
// DOES: [Physics] Tells whether two stored values are equal.
// NAME: hkStepResult_IsEqualA_00ac4750
struct F { char p_0[0x10]; float a; char p_14[8]; float b; int Eq() const; };
// FUNCTION: 00ac4750
int F::Eq() const { if (a == b) return 1; return 0; }
