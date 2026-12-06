// STATUS: MATCH
struct srLightManager {
  char pad_0[0x2c8 - 4];
  float field_2c8;
  virtual void vf0D(float v);
};

// FUNCTION: 0070bcc0
void srLightManager::vf0D(float v) {
  field_2c8 = v;
}
