// STATUS: MATCH
// FILLER: "volatile" on m_readers and m_writers is a guess (counters of a debug-only access check); without it cl shares stack slots, which the original does not
// DOES: [Combat] Goes through the bodies a strike touched, looks up the object behind each one and sorts new ones into an object id list or a (body, shape key) list; the two maps remember what was already hit.
// NAME: ShapeCaster::Collect
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <map>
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

struct KV { unsigned key; unsigned val; KV(unsigned k, unsigned v) : key(k), val(v) {} };
struct IdVec { void push_back(const unsigned& v); };   // 0xbd7be0
struct KVVec { void push_back(const KV& v); };         // 0xbd7b20
template<class K, class V> struct GameMap {
  typedef std::map<K, V, std::less<K>, GameAlloc<std::pair<const K, V> > > Map;
  typedef typename Map::iterator iterator;
  Map m_map; volatile int m_readers, m_writers; GameMap() : m_readers(0), m_writers(0) {}   // only ever set to 0 in this build; names guessed
  struct Lookup {   // out-of-line copies: 0xbd67a0, 0xbd67e0
    Map* m_owner; iterator m_it, m_end;
    Lookup(Map* m, const K& k) { m_owner = m; m_it = m->find(k); m_end = m->end(); }
    // 0xbd5ef0, 0xbd5f00
    bool AtEnd() const { return m_it == m_end; }
  };
  // 0xbd7ae0, 0xbd7b00
  void Add(const K& k, const V& v) { m_map[k] = v; }
};
typedef GameMap<unsigned int, int> SetA; typedef GameMap<unsigned short, int> SetB;
struct Thing { int f0; unsigned id; unsigned short Id() const { return (unsigned short)id; } };
Thing* Check_MatchTypeAndDispatch(unsigned key);

struct hkRootCdBodyPair { int f0; int f4; unsigned key; unsigned val; };
template<class T> struct hkArray { T* m_data; int m_size; int m_cap; __forceinline const T& operator[](int i) const { return m_data[i]; } __forceinline T& operator[](int i) { return m_data[i]; } int getSize() const { return m_size; } };
struct hkCollector { void* vt; int early; hkArray<hkRootCdBodyPair> m_hits; const hkArray<hkRootCdBodyPair>& getHits() const { return m_hits; } };
struct Collector { void* vt; hkCollector m_collector; void Collect(IdVec* ids, KVVec* pairs, SetA* a, SetB* b); };
// FUNCTION: 00bd7c50
void Collector::Collect(IdVec* ids, KVVec* pairs, SetA* a, SetB* b)
{
  int i; const hkArray<hkRootCdBodyPair>& hits = m_collector.getHits();
  SetA la;
  SetB lb;
  if (!a) a = &la;
  if (!b) b = &lb;
  for (i = 0; i < hits.getSize(); i++) {
    unsigned key = hits[i].key;
    unsigned val = hits[i].val;
    Thing* t = Check_MatchTypeAndDispatch(key);
    SetA::Lookup known(&a->m_map, key);
    bool found = !known.AtEnd();
    if (found || (t && !SetB::Lookup(&b->m_map, t->Id()).AtEnd())) {
      a->Add(key, 1);
      if (t) b->Add(t->Id(), 1);
    } else {
      a->Add(key, 0);
      if (t) {
        unsigned id = t->id;
        ids->push_back(id);
        unsigned short u = (unsigned short)t->id;
        b->Add(u, 0);
      } else {
        pairs->push_back(KV(key, val));
      }
    }
  }
}
