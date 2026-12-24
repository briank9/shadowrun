// STATUS: MATCH
// DOES: [Map] Creates the data of a map for the capture the flag mode.
// NAME: sr::srMissionCTF::srMissionCTF
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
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

struct srMissionCTF : srMission {
  struct Z9 { int v[9]; Z9() { v[0]=0; v[1]=0; v[2]=0; v[3]=0; v[4]=0; v[5]=0; v[6]=0; v[7]=0; v[8]=0; } } z200;
  int f224, f228, f22c;
  Vec3 v230;
  int f23c;
  struct Pair { int a, b; Pair() : a(0), b(0) {} } p240;
  int f248, f24c;
  Vec3 v250;
  srMissionCTF(int a);
  virtual ~srMissionCTF();
};

// FUNCTION: 008b5680
srMissionCTF::srMissionCTF(int a) : srMission(a) {
  v250 = ZeroVec();
  v230 = ZeroVec();
  f224 = 0;
  f228 = 0;
  f22c = 0;
}
}
