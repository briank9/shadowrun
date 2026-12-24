// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Builds the list of path points from packed cells with a mark for each point and adds up the length.
// NAME: gaia::AIMap::PathPoints::SetMarkedCells
#define _SECURE_SCL 0
#include <vector>
#include <math.h>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  bool operator==(const Vec3& o) const { return x == o.x && y == o.y && z == o.z; }
  bool operator!=(const Vec3& o) const { return !(*this == o); }
  float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
inline const Vec3& MaxVec() { static Vec3 v(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F); return v; }

struct Bounds {
  int i0, i4, index, tile, dir;
  Vec3 pos;
  Bounds();                            // 0x5e6e40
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
struct Elem {
  Bounds b;
  Flags fl;
};
template<> inline void std::allocator<Elem>::deallocate(Elem* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct Pt {
  unsigned packed;
  Flags fl;
};
template<> inline void std::allocator<Pt>::deallocate(Pt* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

void Packed_Decode(unsigned w, Bounds* o);   // 0x5e8cd0

struct Map {
  char pad[0x40];
  void ApplyCommand(int cell, int tile, int flag, Bounds* c);  // 0x5da4a0
};
struct MapSet { Map* maps; int pad; };
struct Tables { char pad[0x30]; MapSet sets[2]; };
struct World { char pad[0x3c0]; Tables** tables; };
extern World* g_world;   // 0x1279d80

struct Path {
  std::vector<Elem> elems;
  float length;
  void ComputeLength(const std::vector<Pt>& pts);
};

// FUNCTION: 005e95c0
void Path::ComputeLength(const std::vector<Pt>& pts)
{
  elems.clear();
  unsigned n = pts.size();
  if (n > 1) {
    length = 0.0f;
    Vec3 prev = MaxVec();
    for (unsigned i = 0; i < n; i++) {
      Bounds a;
      Packed_Decode(pts[i].packed, &a);
      Tables* t = *g_world->tables;
      int sel = (a.i0 == 1 || a.i0 == 4 || a.i0 == 3) ? 1 : 0;
      t->sets[sel].maps[a.i4].ApplyCommand(a.index, a.tile, a.dir, &a);
      Elem e;
      const Flags& fl = pts[i].fl;
      e.b = a;
      e.fl = fl;
      elems.push_back(e);
      if (prev != MaxVec()) {
        length += (a.pos - prev).Length();
      }
      prev = a.pos;
    }
  }
}
