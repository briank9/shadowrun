// STATUS: MATCH
// DOES: [AI] Path search through the air: works out the cost of a step.
// NAME: gaia::AIMap::FlyPath::GetStepCost
#include <math.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& b) const {
    Vec3 r;
    r.x = x - b.x;
    r.y = y - b.y;
    r.z = z - b.z;
    return r;
  }
  float LengthSquared() const {
    double vy = y;
    return vy * vy + x * x + z * z;
  }
  float Length() const { return (float)sqrt((double)LengthSquared()); }
};

struct Bounds {
  int data[5];
  Vec3 pos;
  Bounds();
};

struct Id {
  int value;
  Id(int value);
};

namespace gaia {
struct AIMap_PositionInfo {
  virtual ~AIMap_PositionInfo();
  void* owner;
  Vec3 pos;
  float radius;
  int score;
  short flags;
  Id id;

  AIMap_PositionInfo(const Vec3& p, const Id&) : id(0xff) {
    pos.x = p.x;
    pos.y = p.y;
    pos.z = p.z;
    radius = 0.4f;
    score = 100;
    owner = 0;
    flags = 0;
  }
};

struct PositionList { int count; };
void Obj_DecodePackedFields(unsigned, Bounds&);
int Scan_MaxFieldWithFilter(const PositionList*, const AIMap_PositionInfo&, const AIMap_PositionInfo&);

struct AIMap_FlyPath {
  char pad0[0x128];
  Vec3 goal;
  char pad134[0x16c - 0x134];
  PositionList list;
  float vf02(unsigned, unsigned, int, float&, int);
};

// FUNCTION: 00606410
float AIMap_FlyPath::vf02(unsigned current, unsigned previous, int, float& length, int) {
  Bounds src;
  Obj_DecodePackedFields(current, src);
  float cost = length * 0.25f + (src.pos - goal).Length();
  if (previous != -1) {
    Bounds prev;
    Obj_DecodePackedFields(previous, prev);
    length += (src.pos - prev.pos).Length();
    Id startId(0xfe);
    AIMap_PositionInfo start(Vec3(src.pos.x, src.pos.y + 1.0f, src.pos.z), startId);
    Id endId(0xfe);
    AIMap_PositionInfo end(Vec3(goal.x, goal.y + 1.0f, goal.z), endId);
    cost += (float)Scan_MaxFieldWithFilter(&list, start, end);
  }
  return cost;
}
}
