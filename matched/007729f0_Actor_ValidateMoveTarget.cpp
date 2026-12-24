// STATUS: MATCH
// DOES: [AI] Tells whether the AI may act towards a point: the point has to lie within the angles the character can reach and a pause must be over.
// NAME: AI_CanActTowardsPoint
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
inline const Vec3& MaxV() {
  static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F);
  return v;
}

struct YawPitch {
  float yaw, pitch, length;
  void FromVec(const Vec3& v);
};
bool __cdecl Math_AnglesWithinTolerance(const float& a, const float& b, float limit);
__forceinline bool Within(float desired, float current, float limit) {
  return Math_AnglesWithinTolerance(current, desired, limit);
}
struct Actor {
  char pad0[0x94];
  Vec3 pos;
  char padA0[0x100 - 0xa0];
  Vec3 direction;
  char pad10C[0x173 - 0x10c];
  bool b173;
  char pad174[8];
  bool b17C;
  char pad17D[3];
  bool b180;
  char pad181[0x1e3 - 0x181];
  bool b1E3, b1E4, b1E5;
  char pad1E6[0x38c - 0x1e6];
  int state;
};
struct srAI {
  char pad0[0x30];
  double now;
  char pad38[0x1d8 - 0x38];
  Actor* actor;
  char pad1DC[0x330 - 0x1dc];
  double last;
  char pad338[0x380 - 0x338];
  double next;
  bool Ready() const {
    if (now - last < 1.0) return false;
    if (actor->b1E3 || actor->b1E5) return false;
    return actor->state == 0;
  }
  bool ValidateMoveTarget(bool force, const Vec3& target);
};

// FUNCTION: 007729f0
bool srAI::ValidateMoveTarget(bool force, const Vec3& target) {
  if (!Ready()) return false;
  const Vec3& invalid = MaxV();
  float x = target.x;
  if ((double)x != invalid.x || (double)target.y != invalid.y || (double)target.z != invalid.z) {
    Actor* a = actor;
    if (!a->b173 && !a->b180) {
      Vec3 d;
      YawPitch current, desired;
      current.FromVec(a->direction);
      d.x = (float)((double)x - a->pos.x);
      d.y = (float)((double)target.y - a->pos.y);
      d.z = (float)((double)target.z - a->pos.z);
      desired.FromVec(d);
      if (current.length < 3.0f && !a->b17C) return false;
      if (current.pitch != 0.0f && !Within(desired.pitch, current.pitch, 0.5235988f)) return false;
      if (current.yaw != 0.0f && !Within(desired.yaw, current.yaw, 0.7853982f)) return false;
    }
  }
  if (!force && next > now) return false;
  return true;
}
