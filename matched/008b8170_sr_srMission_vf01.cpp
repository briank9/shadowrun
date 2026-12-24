// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Loads the data of a map and creates the store of ready-made projectiles.
// NAME: sr::srMission::Load
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void*, int);
};
struct ErrorLog {
  int pad[3];
  int count;
};
struct Version {
  unsigned value;
  bool AtLeast(unsigned n) const { return (value & 0xfff00000) >= (n << 20); }
};
struct Table {
  int value;
  Table() {}
  int FindIndexBinary(Version*, void*);
};
extern void* g_classData;
extern void* g_missionClass;
void* __cdecl Serial_CreateObjectFromClass(Stream*, ErrorLog*, int, void*);

struct Id {
  unsigned a, b;
  Id() : a(0), b(0) {}
  Id(const Id& id) : a(id.a), b(id.b) {}
};
struct Entry {
  Id id;
  int value;
  int pad;
  Entry(const Id& i, int n) : id(i), value(n) {}
};
struct Entries {
  int alloc;
  Entry *begin, *end, *limit;
  void reserve(unsigned n);
  void push_back(const Entry&);
};
struct NodeCache {
  virtual ~NodeCache();
  int a, b;
  NodeCache();
  void Dispatch(void*);
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct ProjectileCache : NodeCache {
  virtual ~ProjectileCache();
};
namespace gaia {
struct gaiaMission {
  char pad0[0x178];
  void vf01(Stream*, int, ErrorLog*);
};
}

namespace sr {
struct srMission : gaia::gaiaMission {
  Id id178;
  float matrix[12];
  Id id1B0, id1B8;
  char pad1C0[0x18];
  Entries entries;
  ProjectileCache* cache;
  void* obj;
  bool b1F0, b1F1, b1F2;
  void vf01(Stream* s, Version* ver, ErrorLog* log);
};

// FUNCTION: 008b8170
void srMission::vf01(Stream* s, Version* ver, ErrorLog* log) {
  gaiaMission::vf01(s, Table().FindIndexBinary(ver, g_missionClass), log);
  if (log->count > 0) return;
  s->Read(matrix, sizeof(matrix));
  s->Read(&id1B0, 8);
  int n;
  s->Read(&n, 4);
  entries.reserve(n);
  for (int i = 0; i < n; ++i) {
    Id id;
    int value;
    s->Read(&id, 8);
    s->Read(&value, 4);
    entries.push_back(Entry(id, value));
  }
  cache = new ProjectileCache;
  cache->Dispatch(this);
  if (ver->AtLeast(9)) {
    bool present;
    s->Read(&present, 1);
    if (present) obj = Serial_CreateObjectFromClass(s, log, 4, g_classData);
  }
  s->Read(&b1F0, 1);
  if (ver->AtLeast(14)) s->Read(&id178, 8);
  if (ver->AtLeast(15)) s->Read(&b1F1, 1);
  if (ver->AtLeast(16)) s->Read(&b1F2, 1);
  if (ver->AtLeast(18)) s->Read(&id1B8, 8);
}
}
