// STATUS: 85.4% second frame handle index reloads [esi+0x60] (orig reuses ecx = first hh) and Create arg regs eax/edx swapped
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
extern void* g_eventHeap;

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
};
struct Mat34 { float rotation[9]; Vec3 pos; };
struct Euler {
  float a, b, c;
  void FromMatrix(const Mat34& m);
};
struct Frame { char pad0[0x90]; Mat34 matrix; };
struct ResourceId { int a, b; };
struct Data { char pad0[0xb8]; ResourceId id; };
struct Source { char pad0[0x36c]; int key; };
struct Entity;
struct Factory {
  Entity* Create(const ResourceId&, const Vec3&, const Euler&, int);
};
extern Factory* g_factory;

namespace sr {
struct Biped {
  char pad0[0x60];
  unsigned frame;
  bool CanChange(int key);
  char NextEntry(int key, int mode);
};
struct BipedProjectileChange {
  int pad0[0x34 / 4];
  BipedProjectileChange(Biped*, Entity*, int, char, int);
  static void* operator new(unsigned n) {
    void* p = Mem_AllocWithTlsHeap(n, g_eventHeap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct World { void QueueApply(BipedProjectileChange*); };
extern World* g_world;
struct Action {
  char pad0[0x1c];
  unsigned data;
  char pad20[0x54 - 0x20];
  unsigned source;
  void QueueChanges(int n, Biped* b);
};

// FUNCTION: 008647d0
void Action::QueueChanges(int n, Biped* b) {
  Data* d = (Data*)ResolveMid(&g_HandleTable[data & 0xffff], data);
  World* world = g_world;
  Source* s = (Source*)ResolvePre(&g_HandleTable[source & 0xffff], source);
  for (int i = 0; i < n; ++i) {
    if (b->CanChange(J_(s->key))) {
      Vec3 p;
      p = ((Frame*)ResolveMid(&g_HandleTable[b->frame & 0xffff], b->frame))->matrix.pos;
      Euler angles;
      angles.FromMatrix(((Frame*)ResolveMid(&g_HandleTable[b->frame & 0xffff], b->frame))->matrix);
      Factory* f = g_factory;
      Entity* entity = f->Create(d->id, p, angles, 1);
      char entry = b->NextEntry(J_(s->key), 1);
      world->QueueApply(new BipedProjectileChange(b, entity, s->key, entry, 1));
    }
  }
}
}
