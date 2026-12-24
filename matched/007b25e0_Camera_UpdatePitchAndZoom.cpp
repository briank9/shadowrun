// STATUS: MATCH
// DOES: [Animation] Lets the upper body follow the look up or down smoothly and corrects the stretch at steep angles.
// NAME: sr::Biped::UpdateAimPitch
// Camera_UpdatePitchAndZoom: ease the pitch toward the target's pitch, clamp it to +-pi/2, then derive the zoom
// factor (1/cos(pitch) clamped for looking down, a settings curve for looking up).
#include <math.h>

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern const float kMinCos;   // 0.0001f
struct Curve { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
               virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
               virtual void v10(); virtual float Eval(float x); };
struct Settings { char pad_0[0x5cc]; float rate; float maxZoom; Curve* curve; };
struct Target { char pad_0[0xf8]; float pitch; };

struct Camera {
  char pad_0[0x1c];
  unsigned hSettings;
  char pad_20[0xd18 - 0x20];
  float pitch;
  float pad_d1c;
  float zoom;
  Target* GetTarget();
  void UpdatePitchAndZoom(float dt);
};

// FUNCTION: 007b25e0
void Camera::UpdatePitchAndZoom(float dt) {
  Settings* s = (Settings*)ResolveMid(&g_HandleTable[hSettings & 0xffff], hSettings);
  Target* t = GetTarget();
  if (!t) return;
  pitch = (float)(((double)t->pitch - (double)pitch) * (double)s->rate * (double)dt + (double)pitch);
  float p = pitch;
  if (p < -1.5707963705062866)
    p = -1.5707964f;
  else if (p > 1.5707963705062866)
    p = 1.5707964f;
  pitch = p;
  zoom = 1.0f;
  float a = pitch;
  if (a < -0.08726646192371845) {
    float c = cosf(a);
    if (fabsf(c) <= kMinCos) return; {
      float z = (float)(1.0 / c);
      zoom = z;
      float m = s->maxZoom;
      if (z < 0.0f)
        z = 0.0f;
      else if (z > m)
        z = m;
      zoom = z;
    }
  } else if (a > 0.08726646192371845 && s->curve) {
    zoom = s->curve->Eval((float)(a / 1.5707963705062866));
  }
}
