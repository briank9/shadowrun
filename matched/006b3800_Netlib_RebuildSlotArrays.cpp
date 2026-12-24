// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Particles] Gives a large group of particles room for its data and takes over unused room of the same size.
// NAME: PixelStorm::ParticleManager::AddComponent
#define _SECURE_SCL 0
#include <list>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern void* DAT_01941a14;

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

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Slot {
  char pad[0x18];
  float x, y;
  char pad20[0xc];
  float z;
};
struct State { unsigned tag; float value; bool active; };
struct Entry { unsigned count; Slot* slots; State* states; };
struct Component {
  char pad[0x130];
  unsigned short count;
  char pad132[0x270 - 0x132];
  Slot* begin;
  Slot* end;
  Slot* read;
  Slot* write;
  int pad280;
  State* states;
};
typedef std::list<Entry*, GameAlloc<Entry*> > EntryList;
struct Pool {
  std::list<Component*, GameAlloc<Component*> > members;
  EntryList pending, available;
  int pad24[8];
  _CRITICAL_SECTION cs;
  void RebuildSlotArrays(Component* c);
};

// FUNCTION: 006b3800
void Pool::RebuildSlotArrays(Component* c) {
  ScopedLock lock(&cs);
  Entry* e = 0;
  for (EntryList::iterator it = available.begin(); it != available.end(); ++it) {
    if ((*it)->count == c->count) {
      e = *it;
      available.erase(it);
      break;
    }
  }
  if (!e) {
    e = (Entry*)Mem_AllocWithTlsHeap(sizeof(Entry), DAT_01941a14);
    e->count = c->count;
    e->slots = (Slot*)Mem_AllocWithTlsHeap(c->count * sizeof(Slot), DAT_01941a14);
    e->states = (State*)Mem_AllocWithTlsHeap(c->count * sizeof(State), DAT_01941a14);
    memset(e->slots, 0, c->count * sizeof(Slot));
    memset(e->states, 0, c->count * sizeof(State));
  }
  Slot* slot = e->slots;
  State* state = e->states;
  c->read = c->write = slot;
  for (int i = 0; i < c->count; ++i, ++slot, ++state) {
    slot->x = slot->y = 0.0f;
    slot->z = 0.0f;
    state->tag = 0;
    state->value = 100.0f;
    state->active = false;
  }
  c->begin = e->slots;
  c->end = e->slots + c->count;
  c->states = e->states;
  pending.push_back(e);
  members.push_back(c);
}
