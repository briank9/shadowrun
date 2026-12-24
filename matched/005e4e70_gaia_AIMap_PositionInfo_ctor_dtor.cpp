// STATUS: MATCH
// DOES: [AI] Finds the nearest node that can be reached from a cell, keeping out of the given areas.
// NAME: gaia::AIMap::Grid::FindReachableNode
#include <intrin.h>
#include <float.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  static const Vec3& maximum() {
    static const Vec3 v(FLT_MAX, FLT_MAX, FLT_MAX);
    return v;
  }
  Vec3 operator-(const Vec3& b) const {
    Vec3 r(*this);
    r.x -= b.x;
    r.y -= b.y;
    r.z -= b.z;
    return r;
  }
  float LengthSquared() const {
    return x * x + y * y + z * z;
  }
};

struct Bounds {
  int type, group, page, row, column;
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

struct PositionList;
int Scan_MaxFieldWithFilter(const PositionList*, const AIMap_PositionInfo&, const AIMap_PositionInfo&);

struct Grid { int GetIndexValue(const Bounds&); };
struct World {
  char pad[0x3c0];
  Grid** grids;
  Grid* GetGrid() { return *grids; }
};
extern World* g_world;

struct Candidate {
  int id;
  char pad4[0xf8 - 4];
  int assigned;
  char padfc[0x160 - 0xfc];
};
struct Cell { short* indices; int count; };
struct AIMap {
  char pad[0x14];
  int width, height, depth;
  char pad20[0x30 - 0x20];
  Candidate* candidates;
  int count;
  Cell* cells;
  volatile int cellCount;
  void BuildCells();
  bool QueryTargetIfEnabled(Candidate*, void*, Bounds&);
  bool CheckPath(const Bounds&, const Bounds&, const PositionList*);
  int FindCandidate(const Bounds&, void*, const PositionList*, bool*, bool);
};

inline int Neighbor(int i) { return i == 0 ? 0 : i == 1 ? -1 : 1; }

// FUNCTION: 005e4e70
int AIMap::FindCandidate(const Bounds& src, void* context, const PositionList* list, bool* valid, bool all)
{
  int cc = cellCount; if (cc == 0) BuildCells();
  float best = 0.0f;
  int result = -1;
  if (valid) *valid = false;

  int index = src.page;
  // Pages are grouped into cells three layers high.
  int x = index % width;
  int z = (index % (width * depth)) / width;
  int y = (index / (width * depth)) / 3;
  for (int iy = 0; iy < 3;) {
    int dy = Neighbor(iy);
    ++iy;
    int row = y + dy;
    if (row < 0 || row >= height / 3) continue;
    for (int iz = 0; iz < 3;) {
      int dz = Neighbor(iz);
      ++iz;
      if (z + dz < 0 || z + dz >= depth) continue;
      for (int ix = 0; ix < 3;) {
        int dx = Neighbor(ix);
        ++ix;
        if (x + dx < 0 || x + dx >= width) continue;
        // Keep the stride load separate from the width test, as in the original.
        _ReadWriteBarrier();
        int cell = (row * depth + dz + z) * width + dx + x;
        int n = cells[cell].count;
        for (int i = 0; i < n && best < 400.0f; ++i) {
          Bounds pos;
          Candidate* c = &candidates[cells[cell].indices[i]];
          if (!QueryTargetIfEnabled(c, context, pos) && !all) continue;
          if (c->assigned != -1) continue;
          if (!all) {
            Grid** gp = g_world->grids; Grid* grid = *(gp ? gp : gp);
            if (grid->GetIndexValue(pos) == 0xff1) continue;
          }
          Vec3 diff = src.pos - pos.pos;
          diff.y *= 2.0f;
          float score = diff.LengthSquared();
          if (score > 300.0f) continue;
          score = 400.0f - score;
          bool ok = true;
          if (score < best) continue;

          Id startId(0xfe);
          AIMap_PositionInfo start(Vec3(pos.pos.x, pos.pos.y + 1.0f, pos.pos.z), startId);
          Id endId(0xfe);
          AIMap_PositionInfo end(Vec3(Vec3::maximum().x, Vec3::maximum().y + 1.0f, Vec3::maximum().z), endId);
          int penalty = Scan_MaxFieldWithFilter(list, start, end);
          if (penalty > 0) score /= (float)penalty;
          if (score < best) continue;
          if (!CheckPath(src, pos, list)) {
            score *= 0.5f;
            ok = false;
          }
          if (score > best) {
            best = score;
            result = c->id;
            if (valid) *valid = ok;
          }
        }
      }
    }
  }
  return result;
}
}
