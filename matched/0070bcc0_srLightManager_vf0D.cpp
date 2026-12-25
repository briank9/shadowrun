// STATUS: MATCH
// DOES: [Lights] Stores the given value at offset 0x2c8 of the object; virtual function 13 of sr::srLightManager.
struct srLightManager {
  char pad_0[0x2c8 - 4];
  float field_2c8;
  virtual void vf0D(float v);
};

// FUNCTION: 0070bcc0
void srLightManager::vf0D(float v) {
  field_2c8 = v;
}
