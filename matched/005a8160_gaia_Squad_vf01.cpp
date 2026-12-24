// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads a squad with its members, goals, places and numbers.
// NAME: gaia::Squad::Load
#define _SECURE_SCL 0
#include <new>
#include <list>
#include <vector>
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
inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct WS {
  wchar_t* p;
  WS() : p(0) {}
  WS(const WS& o);
  WS& operator=(const WS& o);               // 0x4012a8
  WS& operator=(const wchar_t* s);          // 0x467860
  bool IsBlank();                           // 0x466dc0
  long* Rc() const { return (long*)((char*)p - 4); }
  ~WS() { if (p != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
struct WSE { int p; ~WSE(); };              // 0x40114f

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);      // slot 6
};
Stream* Stream_ReadWString(Stream* s, WS* w);   // 0x490460

struct Holder {
  WSE* arr;
  int f8;
  Holder() : arr(0), f8(0) {}
  ~Holder() { delete[] arr; }
};
struct Ctx {
  Holder h;
  int errors;                               // +0xc
  char buf[0x6618 - 0x10];
  Ctx() : errors(0) { ResetFlags(); }
  virtual ~Ctx() {}
  void ResetFlags();                        // 0x48e5b0
  void Dump();                              // 0x48e5a0
};
struct Ctx2 { char pad_0[0xc]; int errors; };
struct Named { void* vtbl; int id; };
struct ClassData;
extern ClassData *g_entity, *g_member; // 01268cf0, 01279cb4
extern unsigned g_squadTable; // 01279cd4
Named* __cdecl Serial_CreateObjectFromClass(Stream*, void*, int, ClassData*); // 0046dfc0
int Stub_ReturnZero_004811c0(const wchar_t*, ...);
struct BinTable {
  int v;
  BinTable() {}
  unsigned FindIndexBinary(unsigned* key, unsigned table); // 0048dec0
};
struct AllocDesc { void* heap; };
extern AllocDesc g_allocDesc;
struct Handle {
  int id;
  Handle() : id(0) {}
  static void operator delete[](void* p) { Free(p); }
  static void operator delete[](void* p, AllocDesc&) { Free(p); }
  static __forceinline void* operator new[](unsigned n, AllocDesc& desc) {
    void* p = Mem_AllocWithTlsHeap(n, desc.heap);
    if (!p) throw std::bad_alloc();
    return p;
  }
};
struct Handles {
  Handle* data;
  int capacity;
  __forceinline void Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
      Handle* next = new (g_allocDesc) Handle[n];
      if (data) {
        int keep = n < capacity ? n : capacity;
        while (keep) { --keep; Handle* src = &data[keep]; Handle* dst = &next[keep]; *dst = *src; }
        delete[] data;
      }
      data = next;
    } else {
      delete[] data;
      data = 0;
    }
    capacity = n;
  }
};
struct Token {
  int data[11];
  Token(const WS&); // 005864f0
  ~Token(); // 005865e0
};
Stream* ReadToken(Stream*, Token*); // 00586460
struct Tokens {
  int fields[4];
  void push_back(const Token&); // 005a7fd0
};
typedef std::vector<Named*, GameAlloc<Named*> > Members;
typedef std::vector<Handle, GameAlloc<Handle> > Values;
struct Squad {
  char pad[0x168];
  WS name;
  char p16c[0x1c];
  int pair[2], a, b, other;
  WS firstName, secondName;
  int extra, first[2], second[2], last;
  Handles handles;
  Members groups, squads;
  char p1e4[0x1c];
  Members firstSet, secondSet, thirdSet;
  float data[3][4];
  Values firstValues, secondValues;
  int p280;
  Token token;
  bool active, enabled;
  char p2b2[0x22];
  Tokens t1, t2;
  char p2f4[0x20];
  Tokens t3, t4, t5;
  void ReadAI(Stream*, unsigned, Ctx2*); // 005cbe30
  void vf01(Stream*, unsigned*, Ctx2*);
};

// FUNCTION: 005a8160
void Squad::vf01(Stream* s, unsigned* key, Ctx2* errors) {
  ReadAI(s, BinTable().FindIndexBinary(key, g_squadTable), errors);
  if (errors->errors > 0) return;
  name = L"";
  s->Read(first, 8);
  s->Read(second, 8);
  s->Read(&enabled, 1);
  union { int length; unsigned short count; };
  {
    WS text;
    {
      s->Read(&length, 4);
      for (int i = 0; i < length; ++i) {
        Stream_ReadWString(s, &text);
        Token tmp(text);
        t1.push_back(tmp);
      }
    }
    {
      s->Read(&length, 4);
      for (int i = 0; i < length; ++i) {
        Stream_ReadWString(s, &text);
        Token tmp(text);
        t2.push_back(tmp);
      }
    }
    {
      s->Read(&length, 4);
      for (int i = 0; i < length; ++i) {
        Stream_ReadWString(s, &text);
        Token tmp(text);
        t3.push_back(tmp);
      }
    }
    {
      s->Read(&length, 4);
      for (int i = 0; i < length; ++i) {
        Stream_ReadWString(s, &text);
        Token tmp(text);
        t4.push_back(tmp);
      }
    }
    {
      s->Read(&length, 4);
      for (int i = 0; i < length; ++i) {
        Stream_ReadWString(s, &text);
        Token tmp(text);
        t5.push_back(tmp);
      }
    }
  }
  ReadToken(s, &token);
  s->Read(&active, 1);
  s->Read(pair, 8);
  s->Read(&a, 4);
  s->Read(&b, 4);
  Stream_ReadWString(s, &firstName);
  Stream_ReadWString(s, &secondName);

  s->Read(&count, 2);
  handles.Resize(count);
  for (unsigned short i = 0; i < count; ++i) {
    Handle& h = handles.data[i];
    Named* o = Serial_CreateObjectFromClass(s, errors, 4, g_entity);
    if (o) h.id = o->id;
    else h.id = 0;
  }
  {
    int n;
    s->Read(&n, 4);
    for (int i = 0; i < n; ++i) {
      Ctx ctx;
      Named* item = Serial_CreateObjectFromClass(s, &ctx, 4, g_member);
      if (ctx.errors > 0) {
        ctx.Dump();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
          __debugbreak();
      }
      groups.push_back(item);
    }
  }
  {
    int n;
    s->Read(&n, 4);
    for (int i = 0; i < n; ++i) {
      Ctx ctx;
      Named* item = Serial_CreateObjectFromClass(s, &ctx, 4, g_member);
      if (ctx.errors > 0) {
        ctx.Dump();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
          __debugbreak();
      }
      squads.push_back(item);
    }
  }
  s->Read(data[0], 16);
  s->Read(data[1], 16);
  s->Read(data[2], 16);
  {
    int n;
    s->Read(&n, 4);
    firstSet.reserve(n);
    firstValues.resize(n);
    for (int i = 0; i < n; ++i) {
      Ctx ctx;
      Named* item = Serial_CreateObjectFromClass(s, &ctx, 4, g_member);
      if (ctx.errors > 0) {
        ctx.Dump();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
          __debugbreak();
      }
      firstSet.push_back(item);
    }
  }
  {
    int n;
    s->Read(&n, 4);
    secondSet.reserve(n);
    secondValues.resize(n);
    for (int i = 0; i < n; ++i) {
      Ctx ctx;
      Named* item = Serial_CreateObjectFromClass(s, &ctx, 4, g_member);
      if (ctx.errors > 0) {
        ctx.Dump();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
          __debugbreak();
      }
      secondSet.push_back(item);
    }
  }
  {
    int n;
    s->Read(&n, 4);
    thirdSet.reserve(n);
    for (int i = 0; i < n; ++i) {
      Ctx ctx;
      Named* item = Serial_CreateObjectFromClass(s, &ctx, 4, g_member);
      if (ctx.errors > 0) {
        ctx.Dump();
        if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
          __debugbreak();
      }
      thirdSet.push_back(item);
    }
  }
  s->Read(&last, 4);
}
