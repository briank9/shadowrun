// STATUS: MATCH
// DOES: [Camera] Changes the angle of view of a shot over time.
// NAME: sr::CameraShot::ChangeFieldOfView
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
  char pad_0[0x2c4];
  Blend blend;
  void SetModeFromType(float deg, float b, int type);
};

// FUNCTION: 00978ad0
void Camera::SetModeFromType(float deg, float b, int type) {
  deg = deg * 0.01745329238474369;
  int mode;
  switch (type) {
  case 4: mode = 1; break;
  case 1: mode = 0xd; break;
  case 2: mode = 2; break;
  case 3: mode = 5; break;
  default: mode = 0; break;
  }
  blend.Start(deg, b, mode);
}
