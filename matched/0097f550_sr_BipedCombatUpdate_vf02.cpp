// STATUS: MATCH
// DOES: [Network] Notes for the given number whether the character has the spell 4 (offset 0x289) and clears the flag at offset 0x272; virtual function 2 of sr::BipedCombatUpdate.
// FUNCTION: 0097f550
namespace sr {
struct Registry {
  unsigned char ContainsByte(int v);
};

struct BipedCombatUpdate {
  char pad_0[0x272];
  unsigned char field_272;
  char pad_273[0x289 - 0x273];
  unsigned char block_289[0x10];
  Registry* Registry_GetFromField400();
  void vf02(int idx);
};
}

void sr::BipedCombatUpdate::vf02(int idx) {
  Registry* r = Registry_GetFromField400();
  unsigned char b = r->ContainsByte(4);
  block_289[idx] = b;
  field_272 = 0;
}
