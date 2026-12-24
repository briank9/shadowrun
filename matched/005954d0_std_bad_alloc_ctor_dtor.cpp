// STATUS: MATCH
// DOES: [AI] Stores an area of the AI map; equal areas are stored only once and their users counted.
// NAME: AIMapAreaPool_Add
// Pool::Add(const E&): find equal (ref++), else reuse a ref<=0 slot, else grow by 1000 and append. E is 900 bytes, ref at +0x380.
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

// J_ = no-code join: on the loop-2 ref read it moves j to ebx (pointer IV kept); on the slot pointer it gives mov esi,[data]; add esi,off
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

struct E {
  char pad[0x380];
  int ref;
  void AddRef() { ++ref; }
  void SetRef() { ref = 1; }
  E() throw();                           // 0x594460
  E& operator=(const E& o);              // 0x5e7690
  bool operator==(const E& o) const;     // 0x5e76d0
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
  int pad[6];
  Array<E> arr;
  int count;
  void Set(int i, const E& e) { arr.data[i] = e; J_(&arr.data[i])->SetRef(); }
  int Add(const E& e);
};

// FUNCTION: 005954d0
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
