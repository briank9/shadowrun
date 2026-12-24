// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Makes the announcer say something about an event of the match, picked at random by weight.
// NAME: sr::Dialogue::Announce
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
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS(const WS& o) : s(o.s) { if (s) { long* q = (long*)(s - 4); InterlockedIncrement(q ? q : q); } }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};

struct Item {
  char pad_0[4];
  int id;          // 0x04
  char pad_8[4];
  int key;         // 0x0c
  int count;       // 0x10
  int pair;        // 0x14
  int type;        // 0x18
  float weight;    // 0x1c
  char pad_20[0x20];
  float delay;     // 0x40
  char pad_44[0xc];
  int slot;        // 0x50
  int Count() const { return count; }
};

typedef std::vector<Item*, GameAlloc<Item*> > PtrVec;

struct List {
  char pad_0[0xc];
  PtrVec v;
  int Size();                            // 0x8a4820
};

struct Registry { int GetField(int p); };          // 0x8b9e00
struct Mapper { bool PairMatches(int a, int b); }; // 0x8aeaa0
struct MapSlot { Mapper* m; int pad[5]; };
struct TimeEntry { double t; int pad[2]; double T() const { return t; } };
struct Clock { char pad_0[0x30]; double now; double Now() const { return now; } };
extern Clock* DAT_0126deec;
extern Registry* DAT_01959e38;
inline double GameNow() { return DAT_0126deec->now; }
extern float DAT_0126e4b8;
unsigned Rand_NextWord();                          // 0x487f60

struct K { int a0; int a1; int a2; int a3; int a4;
  K(int owner, int reg, const Item* it) : a0(0), a1(owner) { a4 = it->id; a2 = 5; a3 = reg; } };
struct P4 { int x, y, z, w; P4() { y = 0; w = 0; x = 0; z = 0; } };
struct Entry {
  K k;
  int z0, z1, z2;
  P4 p;
  WS ws;
  Entry(int owner, int reg, const Item* it, const WS& w) : k(owner, reg, it),
    z0(0), z1(0), z2(0), ws(w) {}
};

struct Scene {
  char pad_0[0xc];
  List* list;               // 0x0c
  char pad_10[8];
  int owner;                // 0x18
  _CRITICAL_SECTION cs;     // 0x1c
  char pad_34[8];
  MapSlot* slots;           // 0x3c
  char pad_40[0x1c];
  TimeEntry* times;         // 0x5c
  char pad_60[0x34];
  PtrVec cands;             // 0x94
  double T(int i) const { return times[i].t; }
  double Deadline(float d, int i) const { return d + T(i); }
  __declspec(noinline) void EnsureEntryCapacity(const Entry& e, int need);   // 0x8a96c0
  void CullExpiredEntries(int key, int p, const WS& name);
};

extern int g_sink;
void Ext_MayThrow();
void Scene::EnsureEntryCapacity(const Entry& e, int need) { g_sink = e.k.a1 + need; Ext_MayThrow(); }

// FUNCTION: 008aa390
void Scene::CullExpiredEntries(int key, int p, const WS& name) {
  Registry* reg = DAT_01959e38;
  ScopedLock lock(&cs);
  if (!reg)
    return;
  if (!list)
    return;
  {
    cands.resize(0);
    for (PtrVec::iterator it = list->v.begin(); it != list->v.end(); ++it) {
      Item* e = *it;
      if (e->key == key && e->weight != 0.0f && e->type == 4 && owner != -1) {
        MapSlot* s = &slots[owner];
        if (s->m->PairMatches((*it)->pair, reg->GetField(p))) {
          Item* f = *it;
          float d = f->delay;
          if (d > 0.0f) {
            double s = d + T(list->Size() * 5 + f->slot);
            if (s > GameNow())
              continue;
          }
          cands.push_back(*it);
        }
      }
    }
    if (cands.size() == 0)
      return;
    {
      Item* pick;
      if (cands.size() == 1) {
        pick = cands[0];
      } else {
        float sum = 0.0f;
        PtrVec::iterator it;
        for (it = cands.begin(); it != cands.end(); ++it)
          sum += (*it)->weight;
        float u = (float)(int)(Rand_NextWord() & 0xffffff) * DAT_0126e4b8;
        float t = u * sum;
        for (it = cands.begin(); it != cands.end(); ++it) {
          t -= (*it)->weight;
          if (t <= 0.0f)
            break;
        }
        pick = *it;
      }
      if (pick) {
        Entry e(owner, reg->GetField(p), pick, name);
        int need = pick->count;
        EnsureEntryCapacity(e, need);
      }
    }
  }
}
