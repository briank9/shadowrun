// STATUS: MATCH
// DOES: [Map] Creates the data of a map for the extraction mode.
// NAME: sr::srMissionExtraction::srMissionExtraction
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

struct srMissionExtraction : srMission {
  struct Pair { int a, b; Pair() : a(0), b(0) {} };
  struct Z3 { int a, b, c; Z3() : a(0), b(0), c(0) {} };
  int f200, f204, f208, f20c, f210, f214, f218, f21c, f220, f224, f228, f22c, f230, f234, f238, f23c, f240, f244;
  int v248[6];             // +0x248
  Vec3 v260;
  Vec3 v26c;
  Pair p278;
  int f280[3];
  Vec3 v28c;
  srMissionExtraction(int a);
  virtual ~srMissionExtraction();
};

// FUNCTION: 008b42c0
srMissionExtraction::srMissionExtraction(int a) : srMission(a), f200(0), f204(0), f208(0), f20c(0), f210(0), f214(0), f218(0), f21c(0), f220(0), f224(0), f228(0), f22c(0), f230(0), f234(0), f238(0), f23c(0), f240(0), f244(0) {
  v28c = ZeroVec();
  v260 = ZeroVec();
  v26c = ZeroVec();
  v248[0] = 0;
  v248[1] = 0;
  v248[2] = 0;
  v248[3] = 0;
  v248[4] = 0;
  v248[5] = 0;
}
}
