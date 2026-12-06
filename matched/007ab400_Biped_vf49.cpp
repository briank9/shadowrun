// STATUS: MATCH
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
