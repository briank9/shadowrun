// STATUS: MATCH
// DOES: [AI] Returns the place of the path point an AI character is at.
// NAME: gaia::AIMovement::GetPoint
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
extern const float g_initVal;
struct PathPoint { int pad_0[5]; Vec3 pos; int pad_20; };
struct Path {
  bool Lock();                                       // 0x5d4020
  void Update();                                     // 0x5d3b30
  void Unlock();                                     // 0x5d40a0
  char pad_0[0xa4c];
  PathPoint* points;                                 // +0xa4c
};
struct Mover {
  volatile int type;
  char pad_4[0x50 - 4];
  int index;                                         // +0x50
  char pad_54[0x74 - 0x54];
  Path* pathA;                                       // +0x74
  Path* pathB;                                       // +0x78
  Path* GetPath() const { if (type == 6) return pathB; return pathA; }
  Vec3 LookupDynamicPos();
};

// FUNCTION: 005f0530
Vec3 Mover::LookupDynamicPos()
{
  static Vec3 s_def(g_initVal, g_initVal, g_initVal);
  Vec3 r = s_def;
  Path* p = GetPath();
  if (p->Lock()) {
    p->Update();
    r = p->points[index].pos;
    p->Unlock();
  }
  return r;
}
