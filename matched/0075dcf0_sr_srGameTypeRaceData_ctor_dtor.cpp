// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Characters] Destroys the data of a race.
// NAME: sr::srGameTypeRaceData::~srGameTypeRaceData
#define _SECURE_SCL 0
#include <vector>
#include <new>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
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

inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

namespace sr {
struct GameDataBase {
    GameDataBase(int a);
    virtual ~GameDataBase();
    int f4, f8, fc;
};
struct PtrPair { void* p; int n; ~PtrPair() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); } };
struct Enc { int v; ~Enc(); };
struct RefBuf {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    ~RefBuf() { if (p) { if (InterlockedDecrement(Rc()) == 0) Free(p - 4); } }
};

struct srGameTypeRaceData : GameDataBase {
    srGameTypeRaceData(int a);
    virtual ~srGameTypeRaceData();
    int f10, f14, f18, f1c;
    PtrPair m20;
    std::vector<int, GameAlloc<int> > m28;
    Enc m38;
    int f3c, f40, f44;
    int f48, f4c, f50, f54;
    int f58, f5c, f60, f64, f68, f6c, f70, f74, f78, f7c;
    RefBuf m80;
    int f84;
    int f88;
    bool b8c;
    std::vector<short, GameAlloc<short> > m90;
    std::vector<char, GameAlloc<char> > ma0;
};

// FUNCTION: 0075dcf0
srGameTypeRaceData::~srGameTypeRaceData()
{
}
}
