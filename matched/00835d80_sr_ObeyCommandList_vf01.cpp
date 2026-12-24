// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Loads the list of orders a character has to follow.
// NAME: sr::ObeyCommandList::Load
// sr::ObeyCommandList::vf01 (load): base load, then name, a flag byte, a u16 count and that many class-created
// command objects (each through a ParamErrorBase error collector), pushed into the command vector.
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

struct Obj;
typedef std::vector<Obj*, GameAlloc<Obj*> > ObjVec;
template<> void ObjVec::reserve(size_type);

struct WS { char* s; };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
void Stream_ReadWString(Stream* s, void* w);       // 0x490460
struct Header { char pad_0[0xc]; int version; };
struct ClassTable;
extern ClassTable* DAT_0195968c;

struct StrBuf {
  char* s;
  ~StrBuf();                                     // 0x40114f
  static void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct StrBufArr {
  StrBuf* p;
  int n;
  StrBufArr() : p(0), n(0) {}
  ~StrBufArr() { delete[] p; }
};
namespace Connect {
struct ParamErrorBase {
  StrBufArr msgs;          // +4
  int count;               // +0xc
  char buf[0x6608];
  ParamErrorBase() { count = 0; Reset(); }
  virtual ~ParamErrorBase() {}
  void Reset();            // 0x48e5b0
  void Report();           // 0x48e5a0
};
}
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Connect::ParamErrorBase* err, int kind, ClassTable* t);
int __cdecl Stub_ReturnZero_004811c0(const wchar_t* msg);

namespace sr {
struct Base {
  char pad_0[0xc];
  void vf01(Stream* s, int id, Header* h);        // 0x46d8a0
};
struct ObeyCommandList : Base {
  WS name;                 // 0x0c
  int pad_10;
  char flag;               // 0x14
  ObjVec cmds;             // 0x18
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 00835d80
void ObeyCommandList::vf01(Stream* s, int id, Header* h)
{
  Base::vf01(s, id, h);
  if (h->version <= 0) {
    WS* pn = &name;
    Stream_ReadWString(s, pn);
    s->Read(&flag, 1);
    unsigned short n = 0;
    s->Read(&n, 2);
    cmds.reserve(n);
    for (int i = 0; i < n; i++) {
      Connect::ParamErrorBase err;
      Obj* o = Serial_CreateObjectFromClass(s, &err, 4, DAT_0195968c);
      if (err.count > 0) {
        err.Report();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
          __debugbreak();
      }
      cmds.push_back(o);
    }
  }
}
}
