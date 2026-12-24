// STATUS: MATCH
// DOES: [Map] Creates the data of a map for the deathmatch mode.
// NAME: sr::srMissionDeathMatch::srMissionDeathMatch
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

inline const Vec3& ZeroVec() {
  static Vec3 s_zero(0.0f, 0.0f, 0.0f);
  return s_zero;
}

namespace sr {
struct srMission {
  srMission(int a);                                             // 0x8b7ad0
  virtual ~srMission();
  char pad_4[0x1fc];
};

struct srMissionDeathMatch : srMission {
  struct Pair { int a, b; Pair() : a(0), b(0) {} } field_200;
  Vec3 pos_208;
  srMissionDeathMatch(int a);
  virtual ~srMissionDeathMatch();
};

// FUNCTION: 008b3f10
srMissionDeathMatch::srMissionDeathMatch(int a) : srMission(a), pos_208(ZeroVec()) {
}
}
