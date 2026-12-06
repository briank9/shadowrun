// STATUS: MATCH
struct srLightManager {
  char pad_0[0x2c4];
  float field_2c4;
  float field_2c8;
  int field_2cc;
  void vf0B(int v);
};

// FUNCTION: 006fbab0
void srLightManager::vf0B(int v) {
  field_2cc = v;
  field_2c4 = field_2c8;
}
