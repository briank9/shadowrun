// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Creates the object that fetches the settings file from Games for Windows LIVE.
// NAME: sr::srTitleStorage::srTitleStorage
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

struct Member_108 {
    int v;
    int pad_4[7];
    Member_108();                                // 0x668f30
    ~Member_108();                               // 0x668f40
};


struct Range {
    float lo, hi, step;
    void Set(float a, float b, float c) { lo = a; hi = b; step = c; }
};

struct Settings {
    virtual ~Settings() {}
    int count;                                   // +0x140
    Range r0, r1, r2, r3;                        // +0x144
    std::vector<int, GameAlloc<int> > list;      // +0x174
    __forceinline Settings() {
        count = 20000;
        r0.Set(0.0f, 14.0f, 0.0f);
        r1.Set(15.0f, 24.0f, 0.0f);
        r2.Set(25.0f, 30.0f, 0.0f);
        r3.Set(35.0f, 256.0f, 0.0f);
    }
};

namespace sr {
struct srTitleStorage {
    int f0;                                      // +0
    int pad_4[(0x108 - 4) / 4];
    Member_108 m108;                             // +0x108
    int pad_128[5];
    Settings settings;                           // +0x13c
    srTitleStorage();
};

// FUNCTION: 007c0300 ??0srTitleStorage@sr@@QAE@XZ
srTitleStorage::srTitleStorage()
{
    f0 = 0;
}
}
