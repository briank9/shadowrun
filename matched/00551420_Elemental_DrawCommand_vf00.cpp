// STATUS: MATCH
struct DC { char pad_0[0x24]; int f24; int f28; int f2c; int f30; void vf00(int); };
// FUNCTION: 00551420
void DC::vf00(int) { f2c = f24; f30 = f28; }
