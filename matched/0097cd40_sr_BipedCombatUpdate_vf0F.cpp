// STATUS: MATCH
// NAME: sr::BipedCombatUpdate::IsDue
// DOES: [Network] Returns whether the update must be sent now; false while the flag at offset 0x27d is set; virtual function 15 of sr::BipedCombatUpdate.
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
