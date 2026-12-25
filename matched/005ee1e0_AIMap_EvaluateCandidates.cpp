// STATUS: 99.94% (filler: three barriers and J_, all older) left: only lea ebx,[esi+edx] instead of [edx+esi] in nodes.clear() (a symbol number wrap: about 136 more symbols before it give 100%)
// DOES: [AI] Builds an AI path from a list of points: up to about seven points, it keeps splitting the longest segment at its middle while that point lies in the same map group and can be passed, then stores the total length and one hashed node per point.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), DAT_011e86d8);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

#include <math.h>
#include <intrin.h>

// FILLER: J_ emits nothing; keeps the register roles of the length and push_back in the last loop.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float x, float y, float z) : x(x), y(y), z(z) {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  Vec3 operator-(const Vec3& v) const {
    return Vec3(x - v.x, y - v.y, z - v.z);
  }
  Vec3& operator-=(const Vec3& v) { x -= v.x; y -= v.y; z -= v.z; return *this; }
  Vec3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
  Vec3& operator+=(Vec3 v) { x += v.x; y += v.y; z += v.z; return *this; }
  float Length() const { return J_(sqrtf(x*x + y*y + z*z)); }
};
struct Bounds {
  int type, group, page, row, column;
  Vec3 pos;
  Bounds();
  Bounds(const Bounds&);
  Bounds& operator=(const Bounds&);
};
struct Point : Bounds {
  unsigned flags : 4;
  unsigned reserved : 28;
  // FILLER: the barrier keeps load, and, store as three instructions (old, not from this session)
  Point() { unsigned v = *((unsigned*)&type + 8); _ReadWriteBarrier(); *((unsigned*)&type + 8) = v & ~0xfu; }
  void Set(const Bounds&, const unsigned&);
};
struct Tile {
  unsigned short masks[4];
  unsigned short slots[24];
  bool Check(int slot, unsigned id, const unsigned& flags);
};
struct Grid {
  char pad[0x18];
  unsigned short* indices;
};
struct World {
  char pad[0x3c0];
  Grid** grids;
};
extern World* g_world;
extern unsigned g_flags;
struct AIMap {
  int group, pad;
  float step, threshold;
  char pad10[0x10];
  short* blocks;
  void Query(const Vec3&, Bounds&, int);
  bool CheckPath(const Bounds&, const Bounds&, int);
  __forceinline bool Passable(const Bounds& b) const {
    char* base = (char*)(*g_world->grids)->indices + blocks[b.page] * 900;
    return ((Tile*)base)[b.row].Check(b.column, 0xff3, g_flags);
  }
  unsigned short Value(const Bounds& b) const {
    int i = blocks[b.page] * 450 + b.column + 28 * b.row;
    return (*g_world->grids)->indices[4+i] & 0xfff;
  }
};
struct Points : std::vector<Point, GameAlloc<Point> > {
  iterator Insert(iterator where, const Point& item);
};
unsigned Hash_Combine5Fields(const Bounds&);
struct Path {
  unsigned id;
  float length;
  std::vector<unsigned, GameAlloc<unsigned> > nodes;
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
    _ReadWriteBarrier(); // FILLER: path data pointer is read again at the end of the loop
    if (path[n - 1].flags & 1) break;
    float longest = 0.0f;
    unsigned split = 6;
    for (unsigned i = 0; i < n - 1; ++i) {
      float dist = (path[i].pos - path[i+1].pos).Length();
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
    if (mid.group == -1) {
      p.y -= map->step;
      map->Query(p, mid, 0);
      if (mid.group == -1) break;
    }
    if (mid.group != map->group) break;
    if (!map->Passable(mid)) {
      p.y -= map->step;
      map->Query(p, mid, 0);
      if (mid.group == -1 || mid.group != map->group || !map->Passable(mid)) break;
    }
    if (!map->CheckPath(a, mid, 0) || !map->CheckPath(mid, *(&a + 1), 0)) break;
    Points::iterator where = path.begin();
    if (split > 0) where = Points::iterator(&a);
    ++where;
    Point point;
    point.Set(mid, g_flags);
    path.Insert(where, point);
    n = path.size();
  }

  _ReadWriteBarrier(); // FILLER: nodes and path are read again after the loop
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
