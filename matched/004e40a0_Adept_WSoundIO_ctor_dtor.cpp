// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Audio] Destroys the reader of sound files and closes the sound packages.
// NAME: Adept::WSoundIO::~WSoundIO
#define _SECURE_SCL 0
#include <list>
#include <map>
#include <new>
#include <vector>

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

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WStr {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WStr(const WStr& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  ~WStr() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8); }
};
struct WLess { bool operator()(const WStr& a, const WStr& b) const ; };
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void*);
namespace Wwise { void Table_CallIndexedHandler(int id); }
struct Sound {
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct Stream {
    int pad0[6];
    std::vector<unsigned char, GameAlloc<unsigned char> > data;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

typedef std::map<WStr, int, WLess, GameAlloc<std::pair<const WStr, int> > > Names;
typedef std::list<Sound*, GameAlloc<Sound*> > Sounds;
typedef std::map<unsigned, Stream*, std::less<unsigned>, GameAlloc<std::pair<const unsigned, Stream*> > > Streams;

namespace Adept {
struct WSoundIO {
    int id;
    Names names;
    Sounds sounds;
    void* handle1;
    Streams streams1;
    void* handle2;
    Streams streams2;
    bool active;
    virtual ~WSoundIO();
};

// FUNCTION: 004e40a0
WSoundIO::~WSoundIO()
{
    if (id != -1)
        Wwise::Table_CallIndexedHandler(id);
    names.clear();
    for (Sounds::iterator it = sounds.begin(); it != sounds.end();) {
        delete *it;
        it = sounds.erase(it);
    }
    for (Streams::iterator it = streams1.begin(); it != streams1.end();) {
        delete it->second;
        it = streams1.erase(it);
    }
    for (Streams::iterator it = streams2.begin(); it != streams2.end();) {
        delete it->second;
        it = streams2.erase(it);
    }
    if (handle1 != (void*)-1)
        CloseHandle(handle1);
    if (handle2 != (void*)-1)
        CloseHandle(handle2);
}
}
