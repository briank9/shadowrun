// STATUS: 99.5% only the string destructor: `add ebp,-4` in the original, `sub ebp,4` in ours
// NOTE: the _ReadWriteBarrier in ~RcWStr is a no-code knob (keeps the pointer in ebp).
// DOES: [Data] Copies text into a buffer and replaces every $(NAME) macro by its value, nested macros included.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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

#include <string.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

#include <intrin.h>
#pragma intrinsic(_ReadWriteBarrier)

struct RcWStr {
  wchar_t* s;
  void Reserve(unsigned int n) throw();                                   // 0x411810
  RcWStr(unsigned int n) : s(0) { Reserve(n); }
  __forceinline ~RcWStr() { char* q = (char*)s; if (q) { _ReadWriteBarrier(); q -= 4; if (InterlockedDecrement((long*)q) == 0) Mem_FreeOrRelease(q, DAT_011e86d8); } }
};

struct Macro { const wchar_t* text; bool busy; };
#pragma intrinsic(wcscmp)
typedef const wchar_t* K;
struct KLess { bool operator()(K a, K b) const { return wcscmp(a, b) < 0; } };
typedef std::map<K, Macro*, KLess, GameAlloc<std::pair<const K, Macro*> > > MacroMap;

static inline const wchar_t* FindChar(const wchar_t* s, wchar_t c) {
  const wchar_t* r = 0; if (*s != 0) r = wcschr(s, c); return r;
}

// FUNCTION: 00477df0
void Str_ExpandMacroRefs(MacroMap* map, const wchar_t* src, wchar_t* dst, int left)
{
  for (;;) {
    while (*src && !(src[0] == L'$' && src[1] == L'(')) { *dst++ = *src++; left--; }
    if (*src == 0) break;
    const wchar_t* end = FindChar(src, L')');
    if (!end) { *dst = 0; return; }
    {
      int len = (int)(end - src) - 2;
      RcWStr name(len + 1);
      const wchar_t* p = src + 2;
      if (*p != L')') { wchar_t* d = name.s; do { *d = *p; ++p; ++d; } while (*p != L')'); }
      name.s[len] = 0;
      src = p + 1;
      MacroMap::iterator it = map->find(name.s);
      if (it != map->end() && !it->second->busy) {
        Macro* m = it->second;
        const wchar_t* text = m->text;
        m->busy = true;
        Str_ExpandMacroRefs(map, text, dst, left);
        int n = wcsnlen(dst, 0x7fffffff);
        left -= n;
        dst += n;
        m->busy = false;
      }
    }
  }
  *dst = 0;
}
