// STATUS: MATCH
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
