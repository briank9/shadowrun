// STATUS: MATCH (port of 005954d0: J_(&arr.data[j].ref)[0] in loop 2, J_(&arr.data[i])->SetRef() in Set, E& d = arr.data[i] in loop 1)
// DOES: [AI] Stores a cover rating of the AI map; equal ratings are stored only once and their users counted.
// NAME: AICoverRatingPool_Add
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x01279c10
extern void* g_heap;                                  // 0x011e86d8
extern void* g_tlsHeap;                               // 0x01279c10
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void* operator new[](unsigned int bytes, AllocDesc& d) {
  void* p = Mem_AllocWithTlsHeap(bytes, g_tlsHeap);
  if (p == 0) throw std::bad_alloc();
  return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Index { int value; Index() throw(); };                // 0x5943b0
struct Triple { int values[3]; Triple() throw(); };           // 0x5943c0
struct E {
  Index index[3];
  Triple triples[16];
  int ref;
  void AddRef() { ++ref; }
  void SetRef() { ref = 1; }
  E() throw() : ref(0) {}
  E& operator=(const E& o);              // 0x5e86f0
  bool operator==(const E& o) const;     // 0x5e8740
};

template<class T> struct Array {
  T* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      T* nd = new (g_allocDesc) T[n];
      if (data) {
        int c = n < capacity ? n : capacity;
        while (c) { --c; nd[c] = data[c]; }
        delete[] data;
      }
      data = nd;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};

struct Pool {
  int pad[9];
  Array<E> arr;
  int count;
  void Set(int i, const E& e) { arr.data[i] = e; J_(&arr.data[i])->SetRef(); }
  int Add(const E& e);
};

// FUNCTION: 005956c0
int Pool::Add(const E& e) {
  int n = count;
  for (int i = 0; i < n; i++) {
    E& d = arr.data[i];
    if (d == e) {
      arr.data[i].AddRef();
      return i;
    }
  }
  for (int j = 0; j < n; j++) {
    if (J_(&arr.data[j].ref)[0] <= 0) {
      Set(j, e);
      return j;
    }
  }
  if (n >= arr.capacity) arr.Resize(arr.capacity + 1000);
  count++;
  Set(n, e);
  return n;
}
