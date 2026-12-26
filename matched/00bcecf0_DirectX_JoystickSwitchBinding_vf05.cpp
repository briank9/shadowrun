// STATUS: MATCH
// DOES: [Core] Updates a button binding: pressed when the value rises enough, let go when it falls enough; states 0 up, 2 just pressed, 3 held, 1 just let go.
// NAME: DirectX_JoystickSwitchBinding_Update
struct JoystickSwitchBinding {
  virtual void vf00();
  virtual void vf01();
  virtual float vf02();
  char pad_4[0x18];
  float f1c;
  float f20;
  int f24;
  char pad_28[4];
  float f2c;
  float f30;
  float f34;
  float f38;
  void vf05(float dt);
};
// FUNCTION: 00bcecf0
void JoystickSwitchBinding::vf05(float dt) {
  f1c = dt + f1c;
  float v = vf02();
  if (f24 == 2) f24 = 3;
  else if (f24 == 1) f24 = 0;
  if (f24 == 0) {
    f38 = 0.0f;
    if (v < f34) f34 = v;
    if (v >= 1.0f || v >= f2c + f34) {
      f24 = 2;
      f1c = 0.0f;
      return;
    }
  } else if (f24 == 3) {
    f34 = 1.0f;
    if (v > f38) f38 = v;
    if (v <= 0.0f || v <= f38 - f30) {
      f24 = 1;
      f20 = f1c;
      f1c = 0.0f;
    }
  }
}
