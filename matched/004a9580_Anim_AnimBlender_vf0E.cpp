// STATUS: MATCH
// DOES: [Animation] Returns the position of the strongest animation of a blender.
// NAME: Anim::AnimBlender::GetPosition
struct Target {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03();
  virtual void vf04();
  virtual void vf05();
  virtual void vf06();
  virtual void vf07();
  virtual void vf08();
  virtual void vf09();
  virtual void vf0A();
  virtual void vf0B();
  virtual void vf0C();
  virtual void vf0D();
  virtual float vf0E();
};

struct Sub {
  char pad_0[8];
  Target* field_8;
};

struct AnimBlender {
  char pad_0[8];
  Sub* items_08[1];
  char pad_c[0x20];
  int count_2c;
  float vf0E();
};

// FUNCTION: 004a9580
float AnimBlender::vf0E() {
  if (count_2c == 0) {
    return 0.0f;
  }
  return items_08[0]->field_8->vf0E();
}
