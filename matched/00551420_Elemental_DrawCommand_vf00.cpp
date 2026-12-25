// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from the object (offset 0x24) to the object (offset 0x2c); virtual function 0 of Elemental::DrawCommand.
struct DC { char pad_0[0x24]; int f24; int f28; int f2c; int f30; void vf00(int); };
// FUNCTION: 00551420
void DC::vf00(int) { f2c = f24; f30 = f28; }
