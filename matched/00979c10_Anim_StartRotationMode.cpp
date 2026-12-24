// STATUS: MATCH
// DOES: [Camera] Turns the camera of a shot around its third axis over time.
// NAME: sr::CameraShot::RotateAxis3
struct Mat3 { float m[9]; };
struct Euler {
  float x, y, z;
  void FromMatrix(const Mat3* m);
};
struct Curve { void Init(int mode, float a, float b, float c, float d, int e, int f); };
struct Rot {
  bool active;                 // +0x0
  float f4;                    // +0x4
  float f8;                    // +0x8
  float fc;                    // +0xc
  float f10;                   // +0x10
  float f14;                   // +0x14
  Curve curve;                 // +0x18
  void Start();
};
struct Camera {
  char pad_0[0x170];
  Mat3 mat;                    // +0x170
  char pad_194[0x230 - 0x194];
  bool b230;
  char b231;
  bool b232;
  char pad_233;
  char pad_234[0x294 - 0x234];
  Rot rot;                     // +0x294
  void Anim_StartRotationMode(float angle, float time, int type);
};

// FUNCTION: 00979c10
void Camera::Anim_StartRotationMode(float angle, float time, int type)
{
  b232 = true;
  Euler e;
  e.FromMatrix(&mat);
  float rad = angle * 0.01745329238474369;
  int mode;
  switch (type) {
  case 4: mode = 1; break;
  case 1: mode = 0xd; break;
  case 2: mode = 2; break;
  case 3: mode = 5; break;
  default: mode = 0; break;
  }
  Rot* p = &rot;
  p->f4 = 0.0f;
  p->fc = e.z;
  p->f10 = e.z;
  p->f14 = rad;
  p->f8 = time;
  p->curve.Init(mode, 0.0f, 1.0f, 0.0f, 1.0f, 0, 0);
  p->active = true;
  p->Start();
}
