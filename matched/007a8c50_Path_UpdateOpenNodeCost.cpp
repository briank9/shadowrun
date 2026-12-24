// STATUS: MATCH
// DOES: [AI] Gives a value from 0 to 1 for the link between two path nodes that depends on a line test, and fades over a quarter of a second when the result changes. The answer is kept per node pair, and a new line test between the node centres is queued when it is out of date.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#define _SECURE_SCL 0
#include <map>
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

extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
void __cdecl Vec4_FromVec3(Vec4* dst, const Vec3* src);   // 0x609fd0

struct Entry {
    float time;      // +0x10 in node
    float f14;
    int target;
    unsigned stamp;
    int handle;
    Entry() { f14 = 0; time = 0; target = -1; stamp = 0; handle = -1; }
};
typedef std::map<unsigned, Entry, std::less<unsigned>, GameAlloc<std::pair<const unsigned, Entry> > > StdMap;
typedef StdMap::iterator iterator;
inline bool NotSame(iterator a, iterator b) { return a != b; }
struct Map;
struct Lookup { Map* m_map; iterator m_it; iterator m_end; Lookup() {}  __forceinline Lookup(Map* m, const unsigned& k); };
struct Map : StdMap { __declspec(noalias) Lookup MakeLookup(const unsigned& k); };   // 0x7a8910
Lookup::Lookup(Map* m, const unsigned& k) { m_map = m; m_it = m->find(k); m_end = m->end(); }

inline void Take(iterator& i, const Lookup& l) { if (l.m_map) i = l.m_it; }
struct Obj;
struct Sub60 { int Get(); };                   // 0x4ce200
struct Obj { char pad[0x60]; Sub60 s; };
struct Handle { int h; Obj* Resolve(); };      // 0x5bf270
struct LookRes { int a; Handle h; int c[2]; };
struct Other { int Get(); };                   // 0x4807b0
struct Table {
    int Lookup(int h, LookRes* out);           // 0x585340
    int Push(int a, int b, Vec4* p0, Vec4* p1, int c);   // 0x585030
};
extern Table* g_table;

struct PathNode { char pad[0xac]; unsigned stamp; char pad2[0xf0 - 0xb0]; };

struct Path {
    char pad_0[0xfc];
    unsigned stamp;          // +0xfc
    char pad_100[0x10c - 0x100];
    PathNode* nodes;         // +0x10c
    char pad_110[0x288 - 0x110];
    unsigned pending;        // +0x288
    int pad_28c;
    float now;               // +0x290
    Map map;                 // +0x294
    void GetCenter(int idx, Vec3* out);        // 0x7a6cb0
    float UpdateOpenNodeCost(int a, int b, Other* c);
};

// FUNCTION: 007a8c50
float Path::UpdateOpenNodeCost(int a, int b, Other* c)
{
    iterator it;
#define e (&it->second)
    {
        unsigned key = (a << 16) + b;
        Map& map = this->map;
        iterator f; f = map.find(key);
        if ((int)(&map) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();   // FILLER: one more use of the map pointer, so that it gets edi and this gets ebx
        if (NotSame(f, map.end())) {
            it = f;
        } else {
            map[key] = Entry();
            Take(it, map.MakeLookup(key));
        }
    }
    if (now >= e->time || e->handle != -1) {
        int hd = e->handle; if (hd != -1) {
            LookRes r;
            r.h.h = 0;
            int res = g_table->Lookup(hd, &r);
            if (res != 0 && res != 1) {
                e->handle = -1;
            } else {
                int val = res == 0;
                if (val) {
                    Obj* o = r.h.Resolve();
                    if (o) {
                        if (o->s.Get() == c->Get())
                            val = 0;
                    }
                }
                e->time = now + 0.25;
                e->stamp = stamp;
                const int& old = e->target;
                if (val != old) {
                    if (old == -1) {
                        e->f14 = now;
                        e->target = val;
                        e->handle = -1;
                        goto done;
                    }
                    float t = (e->f14 - now) * 4.0;
                    if (old == 0)
                        t = 1.0 - t;
                    if (t < 0.0f) t = 0.0f;
                    else if (t > 1.0f) t = 1.0f;
                    if (old != 0)
                        t = 1.0 - t;
                    e->f14 = t * 0.25 + now;
                    e->target = val;
                }
                e->handle = -1;
            }
        } else {
            unsigned st = e->stamp;
            if (st != 0 && st >= nodes[a].stamp && st >= nodes[b].stamp) {
                e->time = now + 0.25;
            } else if (pending > 0) {
                pending--;
                Vec3 ca, cb;
                GetCenter(a, &ca);
                GetCenter(b, &cb);
                Vec4 pa, pb;
                Vec4_FromVec3(&pa, &ca);
                Vec4_FromVec3(&pb, &cb);
                e->handle = g_table->Push(1, 0xffff, &pa, &pb, 0);
            }
        }
    }
done:
    {
        float t = (e->f14 - now) * 4.0;
        if (e->target == 0)
            t = 1.0 - t;
        if (t < 0.0f) t = 0.0f;
        else if (t > 1.0f) t = 1.0f;
        return t;
    }
}
