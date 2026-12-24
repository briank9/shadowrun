// STATUS: MATCH
// DOES: [Camera] Blends a camera shot in over time.
// NAME: sr::CameraShot::BlendInA
// FILLER: no-code knob: volatile on t and from in Blend, for the order of the stores.
struct Curve {
  void Init(int mode, float a, float b, float c, float d, int e, int f);
};
struct Blend {
  bool active;      // +0
  volatile float t; // +4
  float target;     // +8
  volatile float from; // +c
  float to;         // +10
  float speed;      // +14
  Curve curve;      // +18
  void Finish();
  __forceinline void Start(float rad, float b, int mode) {
    if (active) Finish();
    t = 0.0f;
    from = from;
    to = from;
    speed = rad;
    target = b;
    curve.Init(mode, 0.0f, 1.0f, 0.0f, 1.0f, 0, 0);
    active = true;
    Finish();
  }
};
struct Camera {
  char pad_0[0x2f4];
  int zero_f4;      // +0x2f4
  Blend blend;      // +0x2f8
  void SetModeFromType2(float b, int type);
};
// FUNCTION: 00978bb0
void Camera::SetModeFromType2(float b, int type) {
  zero_f4 = 0;
  int mode;
  switch (type) {
  case 4: mode = 1; break;
  case 1: mode = 0xd; break;
  case 2: mode = 2; break;
  case 3: mode = 5; break;
  default: mode = 0; break;
  }
  blend.Start(1.0f, b, mode);
}
