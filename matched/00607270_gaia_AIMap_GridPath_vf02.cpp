// STATUS: MATCH
// DOES: [AI] Path search over the ground: works out the cost of a step.
// NAME: gaia::AIMap::GridPath::GetStepCost
#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3 operator-(const Vec3& v) const {
    Vec3 r; r.x = x - v.x; r.y = y - v.y; r.z = z - v.z; return r;
  }
  float length() const {
    const double height = y;
    return sqrtf(x*x + height*height + z*z);
  }
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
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

struct PositionList { int pad; void *first, *last; };
void Obj_DecodePackedFields(unsigned, Bounds&);
int Scan_MaxFieldWithFilter(const PositionList*, const AIMap_PositionInfo&, const AIMap_PositionInfo&);

struct AIMap_GridPath {
  char pad0[0x128];
  Vec3 destination;
  char pad134[0x16c - 0x134];
  PositionList positions;
  float vf02(unsigned, unsigned, int, float*, int);
};

// FUNCTION: 00607270
float AIMap_GridPath::vf02(unsigned node, unsigned previous, int, float* cost, int) {
  float result = 0.0f;
  Bounds src;
  Obj_DecodePackedFields(node, src);
  Vec3 toGoal;
  toGoal.x = src.pos.x - destination.x;
  toGoal.y = src.pos.y - destination.y;
  toGoal.z = src.pos.z - destination.z;
  if (previous != -1) {
    Bounds prev;
    Obj_DecodePackedFields(previous, prev);
    *cost += (src.pos - prev.pos).length();
    result = *cost * 0.5f + toGoal.length();
    Id startId(0xfe);
    AIMap_PositionInfo start(Vec3(src.pos.x, src.pos.y + 1.0f, src.pos.z), startId);
    Id endId(0xfe);
    AIMap_PositionInfo end(Vec3(destination.x, destination.y + 1.0f, destination.z), endId);
    result += (float)Scan_MaxFieldWithFilter(&positions, start, end);
  }
  return result;
}
}
