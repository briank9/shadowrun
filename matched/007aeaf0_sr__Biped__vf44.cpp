// STATUS: MATCH
// DOES: [Characters] Returns the wanted movement of a character as a direction in the world.
// NAME: sr::Biped::GetMoveDirection
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct __declspec(align(16)) Mat3 {
  float m[9];
};

namespace sr {
struct Biped {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual const Mat3* GetRot(Mat3* buf);   // +0x8c
  char pad_4[0xcc0 - 4];
  float fx;   // +0xcc0
  float fy;
  float fz;   // +0xcc8
  Vec3 vf44();
};

// FUNCTION: 007aeaf0
Vec3 Biped::vf44()
{
  Vec3 v(fx, 0.0f, fz);
  Mat3 r;
  const float* m = GetRot(&r)->m;
  return Vec3(m[0] * v.x + m[3] * v.y + m[6] * v.z,
              m[1] * v.x + m[4] * v.y + m[7] * v.z,
              m[2] * v.x + m[5] * v.y + m[8] * v.z);
}
}
