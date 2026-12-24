// STATUS: MATCH
// DOES: [AI] Starts to go to a place and looks there.
// NAME: sr::State_MoveTo::Enter
// sr::State_MoveTo::vf36: base vf36, sets the speed to 1.5, and if the target (+0x40) is not the "invalid" FLT_MAX
// vector copies it into the looked-up table entry (+0x218) with weight 2.0; then syncs the position.
extern const float k_FloatMax;
extern const float k_1_5;
struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  bool operator!=(const Vec3& o) const { return (double)x != (double)o.x || (double)y != (double)o.y || (double)z != (double)o.z; }
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  bool IsValid() const;
};
inline bool Vec3::IsValid() const { static Vec3 kInvalid(k_FloatMax, k_FloatMax, k_FloatMax); return *this != kInvalid; }
struct Entry {
  char pad_0[0x218];
  Vec3 pos;                                   // +0x218
  float w;                                    // +0x224
};
struct Table { Entry* LookupByLow16B(); };
namespace gaia {
struct State_nullLower { void vf36(); };
}
namespace sr {
struct State_MoveTo : gaia::State_nullLower {
  char pad_0[0x20];
  Table tbl;                                  // +0x20
  char pad_21[0x40 - 0x21];
  Vec3 target;                                // +0x40
  float speed;                                // +0x4c
  void vf36();
  void SyncPosition();
};

// FUNCTION: 00804140
void State_MoveTo::vf36() {
  gaia::State_nullLower::vf36();
  speed = k_1_5;
  if (target.IsValid()) {
    Entry* e = tbl.LookupByLow16B();
    e->pos = target;
    e->w = 2.0f;
  }
  SyncPosition();
}
}
