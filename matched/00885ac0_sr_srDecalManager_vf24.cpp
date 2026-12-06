// STATUS: MATCH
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
