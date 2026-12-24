// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Frees the resurrected characters that are farthest from the caster when there are too many.
// NAME: sr::Resurrection::ReleaseFarthest
#define _SECURE_SCL 0
#include <list>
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

struct Obj;
struct __declspec(align(8)) HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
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

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float LengthSq() const { return x * x + y * y + z * z; }
};

struct __declspec(align(16)) Xform {
  Vec3 r0, r1, r2, pos;
};

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34();
  virtual Xform GetTransform();   // 0x8c
  char pad_4[0x1c - 4];
  unsigned h1c;
  char Check(Obj* o);   // 0x8dc880
};

struct World {
  void Apply(Obj* t, int v, Obj* o, int z);   // 0x726830
};
extern World* g_world;

struct Ref { unsigned h; };
typedef std::list<Ref*, GameAlloc<Ref*> > RefList;

struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual int Handle();   // 0x50
  char pad_4[0x38 - 4];
  unsigned h38;
  char pad_3c[0xd8 - 0x3c];
  RefList list;
  void FindFarthestEntity(int count);
};

// FUNCTION: 00866810
void Target::FindFarthestEntity(int count) {
  Obj* self = ResolveMid(&g_HandleTable[h38 & 0xffff], h38);
  for (int i = 0; i < count; ++i) {
    float best = 0.0f;
    Obj* found = 0;
    const Vec3& sp = self->GetTransform().pos;
    float px = sp.x, py = sp.y, pz = sp.z;
    RefList::iterator it;
    for (it = list.begin(); it != list.end(); ++it) {
      Ref* r = *it;
      Obj* o = ResolvePre(&g_HandleTable[r->h & 0xffff], r->h);
      if (!o) {
        list.erase(it);
        goto next;
      }
      const Vec3& d = Vec3(px, py, pz) - o->GetTransform().pos;
      float l = d.LengthSq();
      if (l > best) {
        best = l;
        found = o;
      }
    }
    if (!found) continue;
    for (it = list.begin(); it != list.end(); ++it) {
      Ref* r = *it;
      if (ResolvePre(&g_HandleTable[r->h & 0xffff], r->h) == found) {
        list.erase(it);
        break;
      }
    }
    if (found->Check(ResolveMid(&g_HandleTable[found->h1c & 0xffff], found->h1c))) {
      Obj* t = ResolveMid(&g_HandleTable[h38 & 0xffff], h38);
      World* w = g_world;
      w->Apply(t, Handle(), found, 0);
    }
  next:;
  }
}
