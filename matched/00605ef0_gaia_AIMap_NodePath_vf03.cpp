// STATUS: MATCH
// Final epilogue runs through 0x606334 (1093 bytes).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Turns a path of AI map nodes into a list of packed points: finds the link between each pair of nodes, adds its point with the flags of that link type, and computes the path length.
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // 0x11e86d8

struct Flags {
  unsigned f0 : 1;
  unsigned f1 : 1;
  unsigned f2 : 1;
  unsigned f3 : 1;
  Flags() { f0 = 0; f1 = 0; f2 = 0; f3 = 0; }
  Flags(const Flags& o) { f0 = 0; f1 = 0; f2 = 0; f3 = 0; *this = o; }
  Flags& operator=(const Flags& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; }
};

extern Flags g_a, g_b, g_c, g_d;   // 0x1279e9c, 0x1279ea0, 0x1279ea4, 0x1279ea8
struct Pt {
  unsigned packed;
  Flags fl;
  Pt() {}
  Pt(const unsigned& v, const Flags& f) { packed = v; fl = f; }
};
template<> inline void std::allocator<Pt>::deallocate(Pt* p, size_t) { Mem_FreeOrRelease(p, g_heap); }

typedef std::vector<Pt> Points;
struct Elem {
  int id, pad;
  std::vector<unsigned> pending;
  void Flush(Points&);  // 0x5efb10
};
struct MapData {
  int id;
  unsigned packed;
  Elem e[10];
  int a[3];
  int b[6];
  int c[10];
  int d[6];
};
MapData* AIMap_GetData(int key);   // 0x5eab80
struct Path {
  void ComputeLength(const Points&);   // 0x5e95c0
};

namespace gaia {
struct AIMap_NodePath {
  char pad0[0xd0];
  std::vector<int> nodes;
  Path path;
  char pade1[0x168 - 0xe1];
  unsigned flags;
  bool Bit(int n) const { return (flags >> n) & 1; }
  void vf03();
};

// FUNCTION: 00605ef0
void AIMap_NodePath::vf03() {
  unsigned n = nodes.size();
  if (n <= 1) return;
  Points result;
  MapData* first = AIMap_GetData(nodes[0]);
  Pt origin;
  origin.packed = first->packed;
  result.push_back(origin);
  for (unsigned i = 1; i < n; ++i) {
    MapData* prev = AIMap_GetData(nodes[i-1]);
    MapData* cur = AIMap_GetData(nodes[i]);
    for (int j = 0; j < 10; ++j) {
      if (prev->e[j].id == cur->id) {
        prev->e[j].Flush(result);
        goto next;
      }
    }
    for (int j = 0; j < 3; ++j) {
      if (prev->a[j] == cur->id) {
        int key = prev->a[j]; MapData* m = AIMap_GetData(key); result.push_back(Pt(m->packed, g_a));
        goto next;
      }
    }
    if (Bit(0)) for (int j = 0; j < 6; ++j) {
      if (prev->b[j] == cur->id) {
        int key = prev->b[j]; MapData* m = AIMap_GetData(key); result.push_back(Pt(m->packed, g_b));
        goto next;
      }
    }
    if (Bit(2)) for (int j = 0; j < 6; ++j) {
      if (prev->d[j] == cur->id) {
        int key = prev->d[j]; MapData* m = AIMap_GetData(key); result.push_back(Pt(m->packed, g_d));
        goto next;
      }
    }
    if (Bit(1)) for (int j = 0; j < 10; ++j) {
      if (prev->c[j] == cur->id) {
        int key = prev->c[j]; MapData* m = AIMap_GetData(key); result.push_back(Pt(m->packed, g_c));
        goto next;
      }
    }
next:;
  }
  path.ComputeLength(result);
}
}
