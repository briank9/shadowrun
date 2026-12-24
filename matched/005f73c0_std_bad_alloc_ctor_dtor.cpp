// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Adds a danger zone for an AI, with place, radius, level and end time, in place of weaker ones that it covers.
// NAME: gaia::AIStimulus::AddDangerZone
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_heap;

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
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
  Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
  float LenSq() const { return x * x + y * y + z * z; }
};

struct Entry {
  float time;     // +0
  Vec3 pos;       // +4
  float radius;   // +0x10
  int id;         // +0x14
  bool flag;      // +0x18
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  Entry(float t, const Vec3& p, float r, int i, bool f) throw() : time(t), pos(p), radius(r), id(i), flag(f) {}
};

struct World { char pad[0x30]; double time; };

typedef std::vector<Entry*, GameAlloc<Entry*> > EV;

struct Owner {
  int pad0;
  World* world;   // +8 ? (pad0 at +4 after vptr)
  char pad[0x40];
  EV entries;     // +0x4c
  virtual void v0();
  void Add(float dt, const Vec3* pos, float radius, int id, bool flag);
};

// FUNCTION: 005f73c0
void Owner::Add(float dt, const Vec3* pos, float radius, int id, bool flag)
{
  for (EV::iterator it = entries.begin(); it != entries.end(); ) {
    Entry* e = *it;
    if (e->id <= id && (*pos - e->pos).LenSq() < radius * radius) {
      Mem_FreeOrRelease(e, g_heap);
      it = entries.erase(it);
    } else {
      ++it;
    }
  }
  Entry* n = new Entry((float)world->time + dt, *pos, radius, id, flag);
  entries.push_back(n);
}
