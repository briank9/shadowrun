// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Returns the ping of a server; an unknown server is queued for measuring and gives 9999.
// NAME: ServerPingData_GetPing
#define _SECURE_SCL 0
#include <map>
#include <new>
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

typedef int T;
typedef std::map<unsigned __int64, T, std::less<unsigned __int64>, GameAlloc<std::pair<const unsigned __int64, T> > > M;
typedef unsigned __int64 KT;

struct Msg { int d[0xd8/4]; Msg(const Msg&); };
Msg MakeNetMsg(const KT& key);
struct MsgQueue { void Push(const Msg& m); };

struct Netlib {
  M m;
  int pad_c[2];
  MsgQueue q;
  int* FindPtr(const KT& k) {
    M::iterator it = m.find(k);
    if (it == m.end()) return 0;
    return &it->second;
  }
  int FindOrDefault(const KT& k);
};

// FUNCTION: 0045a250 ?FindOrDefault@Netlib@@QAEHAB_K@Z
int Netlib::FindOrDefault(const KT& k) {
  int* p = FindPtr(k);
  if (p) return *p;
  q.Push(MakeNetMsg(k));
  m[k] = 9999;
  return 9999;
}
