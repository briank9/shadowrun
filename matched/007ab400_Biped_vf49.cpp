// STATUS: MATCH
// DOES: [Player] Returns the address of the part at offset 0x90 of the given object, or of the own one at offset 0xe10 without one; virtual function 73 of sr::Biped and 1 more class.
struct Biped {
  char pad_0[0x90];
  int field_90;
  char pad_94[0xe10 - 0x94];
  int field_e10;
  int vf49(int a);
};

// FUNCTION: 007ab400
int Biped::vf49(int a) {
  if (a == 0)
    return (int)&field_e10;
  return a + 0x90;
}
