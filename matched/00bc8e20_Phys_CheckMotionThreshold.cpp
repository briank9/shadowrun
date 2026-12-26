// STATUS: MATCH
// DOES: [Network] Decides whether the position or speed of an object must be sent again, because the guess of the other side is too far off or too old.
// NAME: PositionTrack_NeedsUpdate
// Phys_CheckMotionThreshold: decides whether a new position/velocity sample must be sent (dead-reckoning check).
#include <math.h>
#pragma intrinsic(fabs)

struct V3 {
  float x, y, z;
  V3() {}
  V3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline V3 operator-(const V3& a, const V3& b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline V3 operator+(const V3& a, const V3& b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline V3 operator*(const V3& a, float f) { return V3(a.x * f, a.y * f, a.z * f); }

inline V3 MulAdd(const V3& a, float f, const V3& b) { V3 r; r.x = a.x * f + b.x; r.y = a.y * f + b.y; r.z = a.z * f + b.z; return r; }

struct MotionState {
  int pad_0;
  float minInterval;    // +0x04
  double lastSent;      // +0x08
  V3 pos;         // +0x10
  V3 vel;         // +0x1c
  float timeOfs;        // +0x28
  int pad_2c;
  double baseTime;      // +0x30
  int pad_38[2];
  float maxInterval;    // +0x40
  float posTol;         // +0x44
  char pad_48[0xb8 - 0x48];
  double lastMoved;     // +0xb8
  char pad_c0[0xd8 - 0xc0];
  double lastTick;      // +0xd8
  double budget;        // +0xe0
  int budgetFlag;       // +0xe8
  int pad_ec;
  double used;          // +0xf0
  bool Check(double t, const V3& p, bool checkVel, const V3& v);
};

// FUNCTION: 00bc8e20
bool MotionState::Check(double t, const V3& p, bool checkVel, const V3& v)
{
  __declspec(align(8)) double dt = t - lastSent;
  if (dt > minInterval) {
    V3 d = p - pos;
    if (!((float)fabs(d.x) < 0.01f) && !((float)fabs(d.y) < 0.01f) && !((float)fabs(d.z) < 0.01f))
      lastMoved = t;
    float f = (float)(t - (timeOfs + baseTime));
    if (f < -0.5f) f = -0.5f;
    else if (f > 0.5f) f = 0.5f;
    V3 e = p - MulAdd(vel, f, pos);
    if ((float)fabs(e.x) > posTol || (float)fabs(e.y) > posTol || (float)fabs(e.z) > posTol)
      { lastSent = t; return true; }
    if (checkVel) {
      bool a = (float)fabs(vel.x) < 0.01f || (float)fabs(vel.y) < 0.01f || (float)fabs(vel.z) < 0.01f;
      bool b = (float)fabs(v.x) < 0.01f || (float)fabs(v.y) < 0.01f || (float)fabs(v.z) < 0.01f;
      if (a ^ b) { lastSent = t; return true; }
    }
  }
  if (dt > maxInterval && t - lastMoved < 1.0) { lastSent = t; return true; }
  if (dt > 5.0) { lastSent = t; return true; }
  if (lastTick > 0.0) {
    double d = t - lastTick;
    budget -= d;
    used += d;
  }
  lastTick = t;
  if (budget <= 0.0) {
    budget = 1.0;
    budgetFlag = 0;
  }
  return false;
}
