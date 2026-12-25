// STATUS: MATCH
// DOES: [AI] Builds an AI path from a list of points: up to about seven points, it keeps splitting the longest segment at its middle while that point lies in the same map group and can be passed, then stores the total length and one hashed node per point.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <math.h>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

// FILLER: J_ emits nothing; it stands for about 40 missing symbols (operand order of the length sums in the last loop).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
  Vec3 operator*(float f) const { return Vec3(x * f, y * f, z * f); }
  Vec3& operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
  Vec3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
  Vec3& operator+=(Vec3 o) { x += o.x; y += o.y; z += o.z; return *this; }
  float LengthSquared() const { return x * x + y * y + z * z; }
  float DistanceTo(const Vec3& o) const { return (*this - o).Length(); }
  float Length() const { return J_(sqrtf(LengthSquared())); }
};
inline float Distance(const Vec3& a, const Vec3& b) { return a.DistanceTo(b); }
struct Bounds {
  int type, group, page, row, column;
  Vec3 pos;
  bool IsValid() const { return group != -1; }
  bool SameGroup(int g) const { return group == g; }
  Bounds();                            // 0x5e6e40
  Bounds(const Bounds& o);             // 0x5e6eb0
  Bounds& operator=(const Bounds& o);  // 0x5e6eb0
};
struct Flags {
  unsigned f0 : 1;
  unsigned f1 : 1;
  unsigned f2 : 1;
  unsigned f3 : 1;
  Flags() { f0 = 0; f1 = 0; f2 = 0; f3 = 0; }
  Flags(const Flags& o) { f0 = 0; f1 = 0; f2 = 0; f3 = 0; *this = o; }
  Flags& operator=(const Flags& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; }
};
struct Point : Bounds {
  Flags flags;                         // +0x20
  Point() {}
  void Set(const Bounds&, const Flags&);   // 0x5e8c50
};
template<> inline void std::allocator<Point>::deallocate(Point* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
template<> inline void std::allocator<unsigned>::deallocate(unsigned* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }
typedef std::vector<Point> Points;
struct Tile {
  unsigned short masks[4];
  unsigned short slots[24];
  bool Check(int slot, unsigned id, const Flags& flags);   // 0x5fd010
};
struct Grid {
  char pad[0x18];
  unsigned short* indices;
  unsigned short* Data() const { return indices; }
};
struct World {
  char pad[0x3c0];
  Grid** grids;
  Grid& Current() const { return **grids; }
};
extern World* g_world;
extern Flags g_flags;                  // 0x1279e9c
struct AIMap {
  int group, pad;
  float step, threshold;
  char pad10[0x10];
  short* blocks;
  void Query(const Vec3&, Bounds&, int);
  bool CheckPath(const Bounds&, const Bounds&, int);
  __forceinline bool Passable(const Bounds& b) const {
    char* base = (char*)g_world->Current().Data() + blocks[b.page] * 900;
    return ((Tile*)base)[b.row].Check(b.column, 0xff3, g_flags);
  }
  unsigned short Value(const Bounds& b) const {
    int i = blocks[b.page] * 450 + b.column + 28 * b.row;
    return g_world->Current().Data()[4+i] & 0xfff;
  }
};
unsigned Hash_Combine5Fields(const Bounds&);
struct Path {
  unsigned id;
  float length;
  std::vector<unsigned> nodes;
  void AIMap_EvaluateCandidates(AIMap*, unsigned, const Points&);
};

// FUNCTION: 005ee1e0
void Path::AIMap_EvaluateCandidates(AIMap* map, unsigned key, const Points& input)
{
  id = key;
  length = 0.0f;
  unsigned n = input.size();
  Points path;
  path.insert(path.end(), input.begin(), input.end());
  while (n <= 6) {
    if (path[n - 1].flags.f0) break;
    float longest = 0.0f;
    unsigned split = 6;
    for (unsigned i = 0; i < n - 1; ++i) {
      float dist = Distance(path[i].pos, path[i+1].pos);
      if (dist > longest) {
        longest = dist;
        split = i;
      }
    }
    if (longest * 0.5f <= map->threshold) break;
    Point* segment = &path[0];
    Bounds mid;
    Point& a = segment[split];
    Vec3 end = segment[split + 1].pos;
    const Vec3& from = a.pos;
    end -= from;
    Vec3 p = a.pos;
    end *= 0.5f;
    p += end;
    map->Query(p, mid, 0);
    if (!mid.IsValid()) {
      p.y -= map->step;
      map->Query(p, mid, 0);
      if (!mid.IsValid()) break;
    }
    if (!mid.SameGroup(map->group)) break;
    if (!map->Passable(mid)) {
      p.y -= map->step;
      map->Query(p, mid, 0);
      if (!mid.IsValid() || !mid.SameGroup(map->group) || !map->Passable(mid)) break;
    }
    if (!map->CheckPath(a, mid, 0) || !map->CheckPath(mid, *(&a + 1), 0)) break;
    Points::iterator where = path.begin();
    if (split > 0) where = Points::iterator(&a);
    ++where;
    Point point;
    point.Set(mid, g_flags);
    path.insert(where, point);
    n = path.size();
  }
  nodes.clear();
  Point* points = &path[0];
  for (unsigned i = 1; i < n; ++i) {
    Point& curPoint = points[i];
    Vec3 delta = curPoint.pos;
    delta.x -= points[i-1].pos.x; delta.y -= points[i-1].pos.y; delta.z -= points[i-1].pos.z;
    float dist = delta.Length();
    length += dist;
    Bounds cur(curPoint);
    if (map->Value(cur) == 0xff1) length += dist;
    nodes.push_back(Hash_Combine5Fields(curPoint));
  }
}
