// STATUS: MATCH
// DOES: [Particles] Draws a group of particles that are 3D shapes.
// NAME: PixelStorm::ShapeComponent::Draw
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void* d, unsigned int dn, const void* s, unsigned int n);
struct Ctx;
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Mat34 { float m[12]; };
struct Params { float a; float b; int rest[14]; };
struct ShapeComponent;
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15();
  virtual void Emit(int a, ShapeComponent* s, Params* p, Vec3* pos, Vec3* dir, float* cell, Ctx* c); // +0x58
};
struct Ctx {
  Mat34 GetXform(int a);       // 0x554370
};
struct Handle { unsigned h; Target* Get(); };   // 0x6c40d0

namespace PixelStorm {
struct ShapeComponent {
  char pad_0[0xe0];
  float* data;              // +0xe0
  char pad_e4[0x14];
  Handle target;            // +0xf8
  unsigned char col;        // +0xfc
  char pad_fd[3];
  Params params;            // +0x100
  unsigned short rowCount;  // +0x140
  char pad_142[2];
  unsigned short stride;    // +0x144
  char pad_146[0xce];
  unsigned short active;    // +0x214
  unsigned short start;     // +0x216
  unsigned short end;       // +0x218
  void vf12(int a, Ctx* c);
};

// FUNCTION: 006c4220
void ShapeComponent::vf12(int a, Ctx* c)
{
  if (active == 0) return;
  Mat34 m = c->GetXform(a);
  Vec3 pos, dir;
  pos.x = -m.m[9] * m.m[0] - m.m[10] * m.m[1] - m.m[11] * m.m[2];
  pos.y = -m.m[9] * m.m[3] - m.m[10] * m.m[4] - m.m[11] * m.m[5];
  pos.z = -m.m[9] * m.m[6] - m.m[10] * m.m[7] - m.m[11] * m.m[8];
  dir.x = m.m[1];
  dir.y = m.m[4];
  dir.z = m.m[7];
  unsigned short j = start;
  Target* tg = target.Get();
  float* p = &data[j * stride + col];
  Params prm;
  memcpy_s(&prm, sizeof(prm), &params, sizeof(prm));
  for (;;) {
    if (p[1] > 0.0f) {
      prm.a = p[0];
      prm.b = p[2];
      tg->Emit(a, (::ShapeComponent*)this, &prm, &pos, &dir, p, c);
    }
    p += stride;
    if (j == end) return;
    j++;
    if (j == rowCount) {
      j = 0;
      p = &data[j * stride + col];
    }
  }
}
}
