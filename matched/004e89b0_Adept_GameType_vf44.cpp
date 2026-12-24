// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Spawning] Picks a random spawn point of a team with its view direction.
// NAME: Adept::GameType::PickSpawnPoint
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

extern const float g_half;
int __cdecl Rand_NextWord();

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    static const Vec3& Zero() { static Vec3 zero(0.0f, 0.0f, 0.0f); return zero; }
};
struct Euler {
    float x, y, z;
    Euler(float a, float b, float c) : x(a), y(b), z(c) {}
    Euler& operator=(const Euler& o) { x = o.x; y = o.y; z = o.z; return *this; }
    static const Euler& Zero() { static Euler zero(0.0f, 0.0f, 0.0f); return zero; }
    Euler* FromDir(const Vec3& d); // 0x4e6980
};
struct OrientedBox;
struct Bounds {
    Vec3 lo, hi;
    Bounds(const OrientedBox& b); // 0x4e5c50
    Vec3 Center() const {
        float half = g_half;
        return Vec3((hi.x + lo.x) * half, (hi.y + lo.y) * half, (hi.z + lo.z) * half);
    }
};
struct OrientedBox { float data[12]; };
struct Obj {
    char pad[0xc];
    int team;
    Vec3 target;
    int pad1c;
    OrientedBox box;
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  return (a == b) ? e.obj : 0;
}

struct Map {
    char pad[0x40];
    unsigned* handles;
    int count;
    __forceinline Obj* At(int i) const {
        unsigned* h = &handles[i];
        return Resolve(&g_HandleTable[*h & 0xffff], *h);
    }
};
#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)
namespace Adept {
struct GameType {
    V16(0) V16(1) V16(2) V16(3)
    virtual Map* GetMap();
    void vf44(const int& team, int unused, Vec3& pos, Euler& angles, int extra);
};

// FUNCTION: 004e89b0
void GameType::vf44(const int& team, int unused, Vec3& pos, Euler& angles, int extra)
{
    pos = Vec3::Zero();
    angles = Euler::Zero();
    Map* map = GetMap();
    int count = map->count;
    std::vector<Obj*, GameAlloc<Obj*> > candidates;
    for (int i = 0; i < count; ++i) {
        if (team == 0xff)
            candidates.push_back(map->At(i));
        else if (map->At(i)->team == team)
            candidates.push_back(map->At(i));
    }
    Obj* chosen;
    if (candidates.empty())
        chosen = map->At(Rand_NextWord() % count);
    else {
        int idx = Rand_NextWord() % (int)candidates.size();
        chosen = candidates[idx];
    }
    if (chosen) {
        Bounds b(chosen->box);
        pos = b.Center();
        angles.FromDir(chosen->target - pos);
    }
}
}
