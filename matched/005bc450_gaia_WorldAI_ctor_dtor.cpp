// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Destroys the AI of the world with its lists.
// NAME: gaia::WorldAI::~WorldAI
#define _SECURE_SCL 0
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
  pointer allocate(size_type n) {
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
#include <vector>

struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void Release();
};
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
struct Handle {
    unsigned h;
    Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
};
struct Field {
    int data[12];
    ~Field();                                               // 0x5cd310
};
struct AIMap5d87a0 {
    ~AIMap5d87a0();                                              // 0x5d87a0
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Link {
    int data[4];
    ~Link();                                                // 0x480fc0
};
struct Peer { char pad[0xd8]; unsigned id; };
extern Peer* g_peer;

namespace gaia {
struct AIMap_PositionInfo {
    virtual ~AIMap_PositionInfo();
    int data[8];
};
typedef std::vector<AIMap_PositionInfo, GameAlloc<AIMap_PositionInfo> > Positions;
typedef std::vector<Handle, GameAlloc<Handle> > Handles;

struct AI {
    char pad_4[0x178];
    virtual ~AI();                                          // 0x5cbb30
};
struct WorldAI : AI {
    Link link0, link1, link2, link3, link4;
    Positions a;                                            // +0x1cc
    int pad1dc[2];
    Positions b;                                            // +0x1e4
    int pad1f4[2];
    Handles objects;                                        // +0x1fc
    int pad20c;
    Field fields[8];                                        // +0x210
    Field extra;                                            // +0x390
    AIMap5d87a0* buffer;                                         // +0x3c0
    virtual ~WorldAI();
};
extern WorldAI* g_worldAI;

// FUNCTION: 005bc450
WorldAI::~WorldAI()
{
    if (g_peer) g_peer->id = 0;
    g_worldAI = 0;
    delete buffer;
    for (Handles::iterator it = objects.begin(); it != objects.end(); ++it)
        it->Get()->Release();
    objects.clear();
}
}
