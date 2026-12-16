// STATUS: 17.2% control flow, timers, sin/cos, call sequence match; quaternion/matrix SSE2 product order, xmm allocation and stack slot layout differ; tick counter promoted to al (original: add byte [mem],al each pass)
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)

struct __declspec(align(16)) Quat { float x, y, z, w; };
struct Mat3x4 {
  float m[12];
  Mat3x4() {}
  Mat3x4& operator=(const Mat3x4& o);           // 0x4ceb80
};
const float* Singleton_GetGlobalTable();        // 0x4a0620

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16();
  virtual void Update(int v);                    // 0x5c
  char pad4[0x80];
  unsigned flags;                                // 0x84
  char pad88[0xf0 - 0x88];
  Mat3x4 xform;                                  // 0xf0
  char pad120[0x4d4 - 0x120];
  float timer;                                   // 0x4d4
  char pad4d8[0x510 - 0x4d8];
  float axis[3];                                 // 0x510
  float speed;                                   // 0x51c
  char pad520[0x530 - 0x520];
  float period;                                  // 0x530
  float phase;                                   // 0x534
  char pad538[0x560 - 0x538];
  unsigned char ticks;                           // 0x560
  void SetTransform(const Mat3x4* m);            // 0x401636
  void Tick(float dt);
};

// FUNCTION: 0054bab0
void Obj::Tick(float dt)
{
  if (!(flags & 0x400)) return;
  if (timer == 0.0f) return;
  if (timer > 0.0f) {
    float t = timer - dt;
    timer = t;
    if (t < 0.0f) timer = 0.0f;
  }
  if (flags & 0x4000) {
    float ph = phase - dt;
    phase = ph;
    if (ph < 0.0f) {
      float per = period;
      do {
        ticks += 1;
        ph = phase + per;
        phase = ph;
      } while (ph < 0.0f);
    }
  }
  float sp = speed;
  if (sp == 1.0f) return;
  float a = sp * dt;
  float s = (float)sin(a);
  Quat q;
  q.x = axis[0] * s;
  q.y = axis[1] * s;
  q.z = axis[2] * s;
  q.w = (float)cos(a);
  float qx = q.x, qy = q.y, qz = q.z, qw = q.w;
  Mat3x4 m;
  m = xform;
  float yx = qy * qx;
  float zy = qz * qy;
  float zx = qz * qx;
  float wx = qw * qx;
  float wy = qw * qy;
  float wz = qw * qz;
  float ww = qw * qw;
  float xx = qx * qx;
  float yy = qy * qy;
  float zz = qz * qz;
  float r[6];
  r[0] = xx + ww - yy - zz;
  r[1] = (wz + yx) * 2.0f;
  r[2] = (zx - wy) * 2.0f;
  r[3] = (yx - wz) * 2.0f;
  r[4] = ww - xx + yy - zz;
  r[5] = (wx + zy) * 2.0f;
  const float* p = Singleton_GetGlobalTable();
  Mat3x4 o;
  o.m[0] = m.m[3] * r[1] + m.m[0] * r[0] + m.m[6] * r[2];
  o.m[3] = m.m[3] * r[4] + m.m[0] * r[3] + m.m[6] * r[5];
  o.m[9] = m.m[3] * p[1] + m.m[0] * p[0] + m.m[6] * p[2] + m.m[9];
  o.m[1] = m.m[4] * r[1] + m.m[1] * r[0] + m.m[7] * r[2];
  o.m[4] = m.m[4] * r[4] + m.m[1] * r[3] + m.m[7] * r[5];
  o.m[10] = m.m[4] * p[1] + m.m[1] * p[0] + m.m[7] * p[2] + m.m[10];
  float o2 = m.m[5] * r[1] + m.m[2] * r[0] + m.m[8] * r[2];
  float o5 = m.m[5] * r[4] + m.m[2] * r[3] + m.m[8] * r[5];
  o.m[11] = m.m[5] * p[1] + m.m[2] * p[0] + m.m[8] * p[2] + m.m[11];
  float inv0 = (float)(1.0 / (float)sqrt((float)(o.m[0] * o.m[0] + o.m[1] * o.m[1] + o2 * o2)));
  float inv1 = (float)(1.0 / (float)sqrt((float)(o.m[3] * o.m[3] + o.m[4] * o.m[4] + o5 * o5)));
  o.m[0] = o.m[0] * inv0;
  o.m[1] = o.m[1] * inv0;
  o.m[2] = o2 * inv0;
  o.m[3] = o.m[3] * inv1;
  o.m[5] = o5 * inv1;
  o.m[4] = o.m[4] * inv1;
  o.m[6] = o.m[5] * o.m[1] - o.m[4] * o.m[2];
  o.m[7] = o.m[3] * o.m[2] - o.m[5] * o.m[0];
  o.m[8] = o.m[4] * o.m[0] - o.m[3] * o.m[1];
  SetTransform(&o);
  Update(-1);
}
