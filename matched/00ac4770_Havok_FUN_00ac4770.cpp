// FLAGS: /O2 /Gy /arch:IA32
// STATUS: MATCH
struct G { char p_0[0x10]; float a; float b; int Eq() const; };
// FUNCTION: 00ac4770
int G::Eq() const { if (b == a) return 1; return 0; }
