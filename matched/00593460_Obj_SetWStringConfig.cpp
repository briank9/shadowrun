// STATUS: MATCH
// Obj_SetWStringConfig: names.push_back(RcStr(s)); flags.push_back(false) (std::vector<bool> at +0x1c).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Adds a name to the table of bot names and marks it as free.
// NAME: gaia::botNameTable::Add
#define _SECURE_SCL 0
#include <vector>
#include <list>
#include <map>
#include <new>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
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
template<> inline void std::allocator<unsigned int>::deallocate(unsigned int* p, size_t) { Mem_FreeOrRelease(p, DAT_011e86d8); }

inline void StrFree(void* r) { Mem_FreeOrRelease(r, DAT_011e86d8); }
struct RcStr {
    wchar_t* p;
    void Assign(const wchar_t* s);
    RcStr(const wchar_t* s) { Assign(s); }
    ~RcStr() {
        if (p != 0) {
            if (InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
                StrFree((char*)p - 4);
        }
    }
};
struct VecStr {
    void push_back(const RcStr& v);
};

struct Sub {
    char pad_0[0x1c];
    std::vector<bool> flags;   // +0x1c
    VecStr names;              // +0x30
    void SetWStringConfig(const wchar_t* s);
};

// FUNCTION: 00593460
void Sub::SetWStringConfig(const wchar_t* s)
{
    names.push_back(RcStr(s));
    flags.push_back(false);
}
