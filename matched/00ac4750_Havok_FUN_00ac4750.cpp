// FLAGS: /O2 /Gy /arch:IA32
// STATUS: MATCH
struct F { char p_0[0x10]; float a; char p_14[8]; float b; int Eq() const; };
// FUNCTION: 00ac4750
int F::Eq() const { if (a == b) return 1; return 0; }
