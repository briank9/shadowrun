// STATUS: MATCH
// DOES: [Effects] Works out how far a shock moves the sticks of the player at this moment.
// NAME: PixelStorm::Feedback::GetStickMove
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
  Curve* c[4];                                  // +0x40..+0x4c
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

inline float Clamp(float x, float lo, float hi) {
  if (x < lo) return lo;
  if (x > hi) return hi;
  return x;
}

struct AnimCurvePlayer {
  char pad_0[0x32];
  bool scaled;                                  // +0x32
  char pad_33;
  float scaleA;                                 // +0x34
  float scaleB;                                 // +0x38
  char pad_3c[0x4c - 0x3c];
  float duration;                               // +0x4c
  float gain;                                   // +0x50
  char pad_54[0x88 - 0x54];
  float weight;                                 // +0x88
  char pad_8c[0xdc - 0x8c];
  unsigned handle;                              // +0xdc
  bool Evaluate(float* st, float t, float scale, float* o1, float* o2, float* o3, float* o4);
};

// FUNCTION: 006bbcf0
bool AnimCurvePlayer::Evaluate(float* st, float t, float scale, float* o1, float* o2, float* o3, float* o4) {
  CurveSet* cs = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (!cs) return false;
  bool fail = true;
  if (!(fabsf(duration) <= g_curveEps)) {
    float d = t / duration;
    if (d <= 1.0f) {
      fail = false;
      if (scale != 0.0f) {
        st[0] = d;
        float r;
        st[2] = Wrap_GetScaledValue();
        r = cs->c[0]->Eval(st);
        *o1 = r;
        *o1 = weight * gain * scale * r;
        *o1 = Clamp(*o1, -1.0f, 1.0f);
        st[2] = Wrap_GetScaledValue();
        r = cs->c[1]->Eval(st);
        *o2 = r;
        *o2 = weight * gain * scale * r;
        *o2 = Clamp(*o2, -1.0f, 1.0f);
        st[2] = Wrap_GetScaledValue();
        r = cs->c[2]->Eval(st);
        *o3 = r;
        *o3 = weight * gain * scale * r;
        *o3 = Clamp(*o3, -1.0f, 1.0f);
        st[2] = Wrap_GetScaledValue();
        r = cs->c[3]->Eval(st);
        *o4 = r;
        *o4 = weight * gain * scale * r;
        *o4 = Clamp(*o4, -1.0f, 1.0f);
        if (scaled) {
          *o3 = scaleA * *o3;
          *o4 = scaleB * *o4;
        }
      }
    }
  }
  return !fail;
}
