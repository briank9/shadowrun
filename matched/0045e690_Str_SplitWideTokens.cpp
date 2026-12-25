// STATUS: MATCH
// DOES: [Data] Looks up a text entry by key, splits it at tabs and line ends and fills a list of pairs: every odd part is a key, the part after it its value.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
#include <utility>
#include <new>
#include <malloc.h>
#include <string.h>
#include <wchar.h>

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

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

inline void FreeBlock(void* q) { Mem_FreeOrRelease(q, DAT_011e86d8); }
struct WString {
    char* p;
    WString(const wchar_t* s);   // 0x467320
    WString(const WString& o) : p(o.p) {
        if (p != 0) { long* r_ = (long*)((long volatile*)(p - 4)); InterlockedIncrement(r_); }
    }
    ~WString() {
        if (p != 0 && InterlockedDecrement((long volatile*)(p - 4)) == 0)
            FreeBlock(p - 4);
    }
    WString& operator=(const WString& o);
    WString& operator=(const wchar_t* s);   // 0x467860
};

struct WPair {
    WString first, second;
    WPair(const WString& a, const WString& b) : first(a), second(b) {}
    WPair(const WPair& o) : first(o.first), second(o.second) {}
    WPair& operator=(const WPair& o) throw();   // throw(): the result slot of erase() depends on it   // 0x45d5b0
};
typedef std::vector<WPair, GameAlloc<WPair> > PairVec;

const wchar_t* Str_Lookup(const void* key);   // 0x45d2e0

// FUNCTION: 0045e690
void Str_SplitWideTokens(const void* key, PairVec& out)
{
    const wchar_t* src = Str_Lookup(key);
    if (src == 0) return;
    out.erase(out.begin(), out.end());
    size_t len = wcsnlen(src, 0x7fffffff);
    wchar_t* buf = (wchar_t*)_alloca((len + 1) * sizeof(wchar_t));
    wcscpy_s(buf, len + 1, src);
    wchar_t* ctx;
    wchar_t* tok = wcstok_s(buf, L"\t\n", &ctx);
    bool isKey = true;
    while (tok != 0) {
        if (isKey) {
            WString empty(L"");
            WString name(tok);
            out.push_back(WPair(name, empty));
        } else {
            out.back().second = tok;
        }
        tok = wcstok_s(0, L"\t\n", &ctx);
        isKey = !isKey;
    }
}
