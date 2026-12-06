// STATUS: MATCH
struct Target {
  virtual void d0();
  virtual void d1();
  virtual void d2();
  virtual void d3();
  virtual void vf4(int id, int value);
};

struct Owner {
  char pad_0[0x184];
  Target* field_184;
};

struct AIStimulus {
  char pad_0[8];
  Owner* owner;
  void vf13(int value);
};

// FUNCTION: 005f6060
void AIStimulus::vf13(int value) {
  owner->field_184->vf4(10, value);
}
