// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads missing textures of the HUD and then draws all collected pictures, areas, texts and rings.
// NAME: HudRenderer::Render
#define _SECURE_SCL 0
#include <vector>
#include <new>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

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

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct WS {
  char* s;
  WS& operator=(const WS& o);   // 0x4012a8
};
struct Color {
  float r, g, b, a;
  Color& operator=(const Color& o) { r = o.r; g = o.g; b = o.b; a = o.a; return *this; }
};
struct Vec3 {
  float x, y, z;
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

struct Ctx;
struct Pass {
  void InitOnce(Ctx* c);   // 0x554150
};
struct Ctx {
  Pass* AllocPass(void* p);   // 0x5583f0
};
bool __cdecl Pool_FourSlotCheck(Ctx* c, Pass* p);   // 0x6baef0

struct Item {
  float x, y;
  char pad_8[0x10 - 0x8];
  Color color;     // 0x10
  float size;      // 0x20
  float w, h;      // 0x24
  char pad_2c[0x84 - 0x2c];
  unsigned handle; // 0x84
  WS name;         // 0x88
  int type;        // 0x8c
  int pad_90;
  int id;          // 0x94
};

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11();
  virtual void Draw(Ctx* c, void* p);   // 0x48
  void SetSize(int w, int h);   // 0x566950
  __forceinline void SetPos(Vec3 v) { pos.x = v.x; pos.y = v.y; pos.z = v.z; }
  char pad_4[0xe0 - 0x4];
  Vec3 pos;        // 0xe0
  int pad_ec;
  Color color;     // 0xf0
  WS name;         // 0x100
  float s0;        // 0x104
  float s1;        // 0x108
};

struct Ref {
  struct Res* p;
};
struct Res { void Release(); };   // 0x78aaf0
struct Entry { void Destroy(); };  // 0x792500

struct Cache {
  void UnlinkAll();   // 0x480b10
};
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

typedef std::vector<Ref, GameAlloc<Ref> > RefVec;
typedef std::vector<Item*, GameAlloc<Item*> > ItemVec;

struct Renderer {
  char pad_0[0x18];
  float width;     // 0x18
  float height;    // 0x1c
  char pad_20[0x28 - 0x20];
  RefVec pending;  // 0x28
  ItemVec lists[2]; // 0x38
  char cs[0x18];   // 0x58
  volatile int cur; // 0x70
  char pad_74[0x84 - 0x74];
  Cache cache;     // 0x84
  char pad_85[0x94 - 0x85];
  int id;          // 0x94

  ItemVec& Back() { return (&lists[1])[-cur]; }
  Vec3 ScreenPos(const Item* p) { return Vec3((float)((p->x - 0.5) / (width * 0.5) - 1.0), (float)((height - (p->y - 0.5)) / (height * 0.5) - 1.0), 1.0f); }
  void DrawColored(Ctx* c, Item* it, void* p);   // 0x6f92e0
  void DrawPlain(Ctx* c, Item* it, void* p);     // 0x6f8c50
  void ProcessDrawList(Ctx* c, void* p);
};

// FUNCTION: 006fb030
void Renderer::ProcessDrawList(Ctx* c, void* p) {
  void* lock = cs;
  EnterCriticalSection(lock);
  RefVec::iterator e = pending.end();
  for (RefVec::iterator i = pending.begin(); i != e; ++i)
    i->p->Release();
  pending.clear();
  {
    CacheIter it(&cache);
    it.Reset();
    for (Entry* n = it.Next(); n != 0; n = it.Next()) {
      it.Release();
      n->Destroy();
    }
    cache.UnlinkAll();
  }
  if (!Back().empty()) {
    for (ItemVec::iterator it = Back().begin(); it != Back().end(); ++it) {
      Item* item = *it;
      if (item->id != id) continue;
      switch (item->type) {
      case 1:
      case 2:
        DrawColored(c, item, p);
        break;
      case 5: {
        Pass* ps = c->AllocPass(p);
        if (!ps) {
          LeaveCriticalSection(lock);
          return;
        }
        if (Pool_FourSlotCheck(c, ps)) {
          ps->InitOnce(c);
          DrawColored(c, item, ps);
        }
        break;
      }
      case 3: {
        Obj* o = Resolve(&g_HandleTable[item->handle & 0xffff], item->handle);
        if (o) {
          o->SetSize((int)item->w, (int)item->h);
          o->color = item->color;
          o->SetPos(ScreenPos(*it));
          o->name = item->name;
          o->s0 = item->size;
          o->s1 = item->size;
          o->Draw(c, p);
        }
        break;
      }
      case 4:
        DrawPlain(c, item, p);
        break;
      }
    }
  }
  LeaveCriticalSection(lock);
}
