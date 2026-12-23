// STATUS: MATCH
// DOES: [AI] Lists the neighbouring map cells a flying path can move to from a cell, dropping steps that are blocked or climb too far.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <new>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_arrayHeap;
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
  __declspec(noinline) pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_arrayHeap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_arrayHeap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }
typedef std::vector<unsigned, GameAlloc<unsigned> > Nodes;

#include <math.h>
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct Bounds {
  int type, index, block, row, cell;
  Vec3 pos;
  Bounds();
  int group() const { return type == 1 || type == 4 || type == 3 ? 1 : 0; }
};
struct Id { int value; Id(int value); };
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
unsigned Hash_Combine5Fields(const Bounds&);
struct CellIds {
  unsigned short values[16];
  CellIds();
};
struct CellFlags {
  int bits[4];
  CellFlags();
};
struct Row {
  unsigned short a, blocked, c, d;
  CellIds ids;
  CellFlags flags;
  Row() : a(0), blocked(0), c(0), d(0) {}
  Row& operator=(const Row&);
};
struct Block { Row rows[16]; int pad; };
struct Entry {
  int area;
  char pad04[0x20-4];
  short* blocks;
  char pad24[0x40-0x24];
  inline const Row& GetCell(const Bounds& b) const;
};
struct Group { Entry* entries; int count; };
struct Params { float height; char pad4[12]; float step; char pad14[0x5c-0x14]; };
struct Area { char data[0x74]; bool Contains(const Vec3&) const; };
struct Grid {
  char pad0[0x18];
  Block* blocks;
  char pad1c[0x30-0x1c];
  Group groups[2];
  Params params[2];
  Area* areas;
  Area* GetArea(int a) const { return &areas[a]; }
  void Neighbor(const Bounds&, Bounds&, int, int);
  bool Valid(const Bounds&);
};
struct Manager { char reserved[0x3c0]; Grid** current; };
extern Manager* manager;
inline Grid* grid() { Grid* const& r = *manager->current; return r; }
inline const Row& Entry::GetCell(const Bounds& b) const { return grid()->blocks[blocks[b.block]].rows[b.row]; }
inline const Area* AreaOf(const Entry& e) { int a = e.area; return grid()->GetArea(a); }
struct AIMap_FlyPath {
  char pad0[0xf8];
  int index;
  char padfc[0x128-0xfc];
  Vec3 goal;
  char pad134[0x16c-0x134];
  PositionList list;
  char pad170[0x1a8-0x170];
  char check;
  unsigned id;
  bool vf01(unsigned, Nodes&, int*&);
};
// FUNCTION: 00606a70
bool AIMap_FlyPath::vf01(unsigned current, Nodes& nodes, int*& costs) {
  int count = 0;
  Bounds src, next;
  Obj_DecodePackedFields(current, src);
  const Entry* entry = &grid()->groups[src.group()].entries[src.index];
  grid()->Neighbor(src, next, 8, 2);
  if (!(entry->GetCell(next).blocked & (1 << next.cell)) &&
      grid()->Valid(next) && next.pos.y - src.pos.y < grid()->params[src.group()].step) {
    unsigned node = Hash_Combine5Fields(next);
    if (node != current) {
      nodes.push_back(node);
      costs[count++] = 0;
    }
  }
  for (int i = 0; i < 8; ++i) {
    grid()->Neighbor(src, next, i, 1);
    if (!grid()->Valid(next)) continue;
    if (fabsf(src.pos.y - next.pos.y) > (float)(grid()->params[src.group()].height * 2.0f)) continue;
    unsigned candidate = Hash_Combine5Fields(next);
    Id startId(0xfe);
    AIMap_PositionInfo start(Vec3(next.pos.x, next.pos.y + 1.0f, next.pos.z), startId);
    Id endId(0xfe);
    AIMap_PositionInfo end(Vec3(goal.x, goal.y + 1.0f, goal.z), endId);
    if (candidate != current && Scan_MaxFieldWithFilter(&list, start, end) != 100) {
      nodes.push_back(candidate);
      costs[count++] = 0;
    }
    if (check == 1) {
      Manager* w = manager;
      int type = src.type;
      int area = index;
      Grid* g = *w->current;
      const Entry* e = &g->groups[(type == 1 || type == 4 || type == 3) ? 1 : 0].entries[area];
      const Row& source = e->GetCell(next);
      Row row;
      row = source;
      unsigned short cellId = row.ids.values[next.cell] & 0xfff;
      if (cellId == 0xffb) {
        nodes.clear();
        return true;
      }
      if ((row.ids.values[next.cell] & 0xfff) == id || cellId == 0 ||
          AreaOf(*entry)->Contains(next.pos))
        return false;
    }
  }
  grid()->Neighbor(src, next, 8, 0);
  if (!(entry->GetCell(src).blocked & (1 << src.cell)) &&
      grid()->Valid(next) && src.pos.y - next.pos.y < grid()->params[src.group()].step) {
    unsigned candidate = Hash_Combine5Fields(next);
    if (candidate != current) {
      nodes.push_back(candidate);
      costs[count++] = 0;
    }
  }
  return true;
}
}
