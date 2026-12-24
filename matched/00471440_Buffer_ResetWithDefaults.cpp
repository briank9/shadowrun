// STATUS: MATCH
// DOES: [Animation] Resets a pose to its neutral state: no rotation and no movement.
// NAME: FasaAnim::ChannelData::Reset
#include <string.h>
extern const float g_float_00f1b18c;   // 0.0f (00000000)
struct Vec4 {
  float x, y, z, w;
  Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
struct Rec { char pad[0x20]; int f; char pad2[0x1c]; };
struct Buffer {
  char pad_0[0xc];
  int count;
  char pad_10[0xc];
  int recCount;
  int used;
  char* data;
  int size;
  int vecOff;
  char pad_30[0xc];
  int recOff;
  void Reset();
};

// FUNCTION: 00471440
void Buffer::Reset() {
  memset(data, 0, size);
  static const Vec4 def(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c, 1.0f);
  Vec4* v = (Vec4*)(vecOff + data);
  Vec4 d(def.x, def.y, def.z, def.w);
  for (int i = 0; i < count; i++) {
    v[i].x = d.x; v[i].y = d.y; v[i].z = d.z; v[i].w = d.w;
  }
  used = 0;
  Rec* r = (Rec*)(recOff + data);
  for (int i = 0; i < recCount; i++)
    r[i].f = 0;
}
