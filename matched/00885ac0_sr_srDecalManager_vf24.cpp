// STATUS: MATCH
// DOES: [Effects] Returns whether the bits 0x1f of the 32-bit value at offset 0x1c of the given record differs from 0x14; virtual function 36 of sr::srDecalManager.
// Stdcall with one stack arg: returns whether the low 5 bits of the int at +0x1c are not 0x14.
struct srDecal {
  char pad_0[0x1c];
  int field_1c;
};

// FUNCTION: 00885ac0
bool __stdcall vf24(srDecal* p) {
  int v = p->field_1c;
  return (v & 0x1f) != 0x14;
}
