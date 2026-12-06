// STATUS: MATCH
struct NetUpdate {
  unsigned char vf0F(int a, int b);
};

struct BipedCombatUpdate {
  char pad_0[0x27d];
  unsigned char field_27d;
  unsigned char vf0F(int a, int b);
};

// FUNCTION: 0097cd40
unsigned char BipedCombatUpdate::vf0F(int a, int b) {
  if (field_27d != 0) {
    return 0;
  }
  return reinterpret_cast<NetUpdate*>(this)->vf0F(a, b);
}
