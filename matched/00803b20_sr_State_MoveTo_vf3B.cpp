// STATUS: MATCH
// DOES: [AI] Rates how much an AI character wants to go to a place: only when a place was given.
// NAME: sr::State_MoveTo::GetDesire
// sr::State_MoveTo::vf3B: returns 0 while the target (+0x40..+0x48) is the "invalid" FLT_MAX vector, else field_2c.
extern const float k_FloatMax;
struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  bool operator!=(const Vec3& o) const { return (double)x != (double)o.x || (double)y != (double)o.y || (double)z != (double)o.z; }
  bool IsValid() const;
};
inline bool Eq(float a, float b) { return (double)a == (double)b; }

inline bool Vec3::IsValid() const { static Vec3 kInvalid(k_FloatMax, k_FloatMax, k_FloatMax); return *this != kInvalid; }
namespace sr {
struct State_MoveTo {
  char pad_0[0x2c];
  float field_2c;
  char pad_30[0x10];
  Vec3 target;
  float vf3B();
};

// FUNCTION: 00803b20
float State_MoveTo::vf3B() {
  static Vec3 kInvalid(k_FloatMax, k_FloatMax, k_FloatMax);
  if (target != kInvalid)
    return field_2c;
  return 0.0f;
}
}
