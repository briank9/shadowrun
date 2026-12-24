// STATUS: MATCH
// DOES: [Effects] Works out how strongly and how fast a shock shakes the camera at this moment.
// NAME: PixelStorm::Feedback::GetScreenShake
#include <math.h>
#pragma intrinsic(fabs)

struct Curve {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10();
  virtual float Eval(float* state);             // 0x2c
};

struct CurveSet {
  char pad_0[0x40];
  Curve* c[12];                                 // +0x40..+0x6c
};

struct HandleEntry { CurveSet* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline CurveSet* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  CurveSet* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

float Wrap_GetScaledValue();                    // 0x4662a0
extern const float g_curveEps;                  // 0xf1b174

void* Singleton_GetGlobalTable(); // 0x4a0620
void* Static_GetInitBlock(); // 0x49f800
struct Vec3 {
  float x, y, z;
  void Scale(float s) { x = s * x; y = s * y; z = s * z; }
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};

struct AnimCurvePlayer {
  char pad_0[0x32];
  bool scaled;
  char pad_33[0x54 - 0x33];
  float duration, gain;
  char pad_5c[0x88 - 0x5c];
  float weight, factorY, factorX, factorZ;
  int pad_98;
  float channel[12];
  int pad_cc[2];
  unsigned handle;
  bool Anim_ApplyChannelsWeighted(float* st, float t, float scale, Vec3* o1, Vec3* o2, Vec3* o3, Vec3* o4);
};

// FUNCTION: 006bc000
bool AnimCurvePlayer::Anim_ApplyChannelsWeighted(float* st, float t, float scale, Vec3* o1, Vec3* o2, Vec3* o3, Vec3* o4)
{
  CurveSet* cs = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (!cs) return false;
  bool fail = true;
  if (!(fabsf(duration) <= g_curveEps)) {
    float d = t / duration;
    if (d <= 1.0f) {
      fail = false;
      if (scale != 0.0f) {
        st[0] = d;
        Vec3 offset;
        Singleton_GetGlobalTable();
        st[1] = channel[0];
        st[2] = Wrap_GetScaledValue();
        offset.x = cs->c[0]->Eval(st);
        st[1] = channel[1];
        st[2] = Wrap_GetScaledValue();
        offset.y = cs->c[1]->Eval(st);
        st[1] = channel[2];
        st[2] = Wrap_GetScaledValue();
        offset.z = cs->c[2]->Eval(st);
        Vec3 angles;
        Static_GetInitBlock();
        st[1] = channel[3];
        st[2] = Wrap_GetScaledValue();
        angles.x = cs->c[3]->Eval(st);
        st[1] = channel[4];
        st[2] = Wrap_GetScaledValue();
        angles.y = cs->c[4]->Eval(st);
        st[1] = channel[5];
        st[2] = Wrap_GetScaledValue();
        angles.z = cs->c[5]->Eval(st);
        offset.Scale(weight * gain * scale);
        angles.Scale(gain * scale * 0.017453292f);
        if (scaled) {
          offset.z = factorZ * offset.z;
          angles.y = factorY * angles.y;
          angles.x = -factorX * angles.x;
        }
        st[1] = channel[6];
        st[2] = Wrap_GetScaledValue();
        o3->x = cs->c[6]->Eval(st);
        st[1] = channel[7];
        st[2] = Wrap_GetScaledValue();
        o3->y = cs->c[7]->Eval(st);
        st[1] = channel[8];
        st[2] = Wrap_GetScaledValue();
        o3->z = cs->c[8]->Eval(st);
        st[1] = channel[9];
        st[2] = Wrap_GetScaledValue();
        o4->x = cs->c[9]->Eval(st);
        st[1] = channel[10];
        st[2] = Wrap_GetScaledValue();
        o4->y = cs->c[10]->Eval(st);
        st[1] = channel[11];
        st[2] = Wrap_GetScaledValue();
        o4->z = cs->c[11]->Eval(st);
        *o2 = angles;
        *o1 = offset;
      }
    }
  }
  return !fail;
}
