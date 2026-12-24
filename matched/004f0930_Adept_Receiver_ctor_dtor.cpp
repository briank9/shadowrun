// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Destroys an object that receives messages.
// NAME: Adept::Receiver::~Receiver
#define _SECURE_SCL 0
#include <vector>
#include <new>

typedef struct _RTL_CRITICAL_SECTION* LPCRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern int DAT_012790a4[6];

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

namespace Adept {
struct ReceiverBase {
    int h;
    int f8;
    virtual ~ReceiverBase();
};

struct Receiver : ReceiverBase {
    std::vector<void*, GameAlloc<void*> > list;   // +0x0c
    void Unregister();
    virtual ~Receiver();
};

// FUNCTION: 004f0930
Receiver::~Receiver()
{
    EnterCriticalSection((LPCRITICAL_SECTION)DAT_012790a4);
    std::vector<void*, GameAlloc<void*> >::iterator it = list.begin();
    while (it != list.end()) {
        void* p = *it;
        Mem_FreeOrRelease(p, DAT_011e86d8);
        it = list.erase(it);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)DAT_012790a4);
    Unregister();
}
}
