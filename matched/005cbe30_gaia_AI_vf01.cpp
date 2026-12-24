// STATUS: MATCH
// was 99.0% (4 slots reversed): second count m shares the cnt-loop i slot -> union { int i; int m; }; cnt/n in one struct { unsigned cnt; int n; } in slot order
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads the common part of an AI: names, behaviours, triggers and times.
// NAME: gaia::AI::Load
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

struct Named {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void Attach(void* owner);
  int id;
};
struct ClassData;
extern ClassData* DAT_01279d74;
extern ClassData* DAT_01279d6c;
Named* __cdecl Serial_CreateObjectFromClass(Stream* s, void* ctx, int n, ClassData* cd);  // 0x46dfc0
int Stub_ReturnZero_004811c0(const wchar_t* fmt, ...);
extern unsigned int DAT_01279db4;

struct BinTable {
  int v;
  BinTable() {}
  unsigned int FindIndexBinary(unsigned int* key, unsigned int table);   // 0x48dec0
};
__forceinline unsigned int Idx(unsigned int* key, const unsigned int& tbl) { return BinTable().FindIndexBinary(key, tbl); }

struct IdList : std::list<int, GameAlloc<int> > {
  void push_id(Named* o) { push_back(o ? o->id : 0); }
  bool Contains(Named* o);                  // 0x480840
};
namespace gaia {
struct State;
State* CreateNullLower(int pool);           // 0x599db0
State* CreateNullUpper(int pool);           // 0x599fe0
}

namespace Adept {
struct AIInterface {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void v03();
  virtual void v04();
  virtual void v05();
  virtual void v06();
  virtual void v07();
  virtual void v08();
  virtual void v09();
  virtual void v0a();
  virtual void v0b();
  virtual void v0c();
  virtual void v0d();
  virtual void v0e();
  virtual void v0f();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual void v15();
  virtual void v16();
  virtual void v17();
  virtual void v18();
  virtual void v19();
  virtual void v1a();
  virtual void v1b();
  virtual void v1c();
  virtual void v1d();
  virtual void v1e();
  virtual void v1f();
  virtual void v20();
  virtual void v21();
  virtual void v22();
  virtual void v23();
  virtual void v24();
  virtual void v25();
  virtual void v26();
  virtual void v27();
  virtual void v28();
  virtual void v29();
  virtual void v2a();
  virtual void v2b();
  virtual void v2c();
  virtual void v2d();
  virtual void v2e();
  virtual void v2f();
  virtual void v30();
  virtual void v31();
  virtual void v32();
  virtual void v33();
  virtual void v34();
  virtual void v35();
  virtual void v36();
  virtual void v37();
  virtual void v38();
  virtual void v39();
  virtual void v3a();
  virtual void v3b();
  virtual void v3c();
  virtual void v3d();
  virtual void v3e();
  virtual void v3f();
  virtual void v40();
  virtual void v41();
  virtual void v42();
  virtual void v43();
  virtual void v44();
  virtual void v45();
  virtual void v46();
  virtual void v47();
  virtual void v48();
  virtual void v49();
  virtual void v4a();
  virtual void v4b();
  virtual void v4c();
  virtual void v4d();
  virtual void v4e();
  virtual void v4f();
  virtual void v50();
  virtual void v51();
  virtual void v52();
  virtual void v53();
  virtual void v54();
  virtual void v55();
  virtual void v56();
  virtual void v57();
  virtual void v58();
  virtual void v59();
  virtual void v5a();
  virtual void v5b();
  virtual void v5c();
  virtual void v5d();
  virtual void v5e();
  virtual void v5f();
  virtual void v60();
  virtual void v61();
  virtual void v62();
  virtual void v63();
  virtual void v64();
  virtual void v65();
  virtual void v66();
  virtual void v67();
  virtual void v68();
  virtual void v69();
  virtual void v6a();
  virtual void AddState(void* st);
  void vf01(Stream* s, unsigned int idx, Ctx2* c);   // 0x50ae00
};
}

namespace gaia {
struct AI : Adept::AIInterface {
  char pad_4[0x28 - 4];
  char f28[8];
  char f30[8];
  char f38;
  char pad_39[3];
  int f3c;
  char pad_40[0x9c - 0x40];
  std::vector<WS, GameAlloc<WS> > names;    // +0x9c
  char fac;
  char fad;
  char fae;
  char pad_af;
  int fb0;
  char pad_b4[4];
  WS fb8;
  char pad_bc[0xc8 - 0xbc];
  char fc8;
  char pad_c9[3];
  IdList list1;                             // +0xcc
  char pad_d8[4];
  IdList list2;                             // +0xdc
  char pad_e8[0x10c - 0xe8];
  WS f10c;
  WS f110;
  char pad_114[4];
  WS f118;
  WS f11c;
  char pad_120[8];
  char f128[8];
  char f130[8];
  char f138[8];
  char f140[8];
  char pad_148[0x168 - 0x148];
  WS f168;
  WS f16c;
  void vf01(Stream* s, unsigned int* key, Ctx2* c);
};

// FUNCTION: 005cbe30
void AI::vf01(Stream* s, unsigned int* key, Ctx2* c) {
  Adept::AIInterface::vf01(s, Idx(key, DAT_01279db4), c);
  if (c->errors > 0) return;
  Stream_ReadWString(s, &f16c);
  Stream_ReadWString(s, &f168);
  if (f168.IsBlank())
    f168 = f16c;
  s->Read(&fae, 1);
  Stream_ReadWString(s, &f10c);
  Stream_ReadWString(s, &f110);
  Stream_ReadWString(s, &f118);
  Stream_ReadWString(s, &f11c);
  struct { unsigned cnt; int n; } L;
  union { int i; int m; } u;
  s->Read(&L.n, 4);
  for (int i = 0; i < L.n; i++)
  {
    Named* st = Serial_CreateObjectFromClass(s, c, 4, DAT_01279d74);
    AddState(st);
  }
  s->Read(f138, 8);
  s->Read(f128, 8);
  s->Read(f140, 8);
  s->Read(f130, 8);
  State* lo = CreateNullLower(4);
  AddState(lo);
  State* up = CreateNullUpper(4);
  AddState(up);
  if (f118.IsBlank())
    f118 = L"gaia::State_nullLower";
  if (f11c.IsBlank())
    f11c = L"gaia::State_nullUpper";
  L.cnt = 0;
  s->Read(&L.cnt, 2);
  for (u.i = 0; u.i < (unsigned short)L.cnt; u.i++) {
    Ctx ctx;
    Named* o = Serial_CreateObjectFromClass(s, &ctx, 4, DAT_01279d6c);
    if (ctx.errors > 0) {
      ctx.Dump();
      if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
        __debugbreak();
    }
    if (!list1.Contains(o)) {
      list1.push_id(o);
      list2.push_id(o);
      o->Attach(this);
    }
  }
  s->Read(f28, 8);
  s->Read(f30, 8);
  s->Read(&f38, 1);
  s->Read(&f3c, 4);
  s->Read(&fac, 1);
  s->Read(&fad, 1);
  s->Read(&fae, 1);
  s->Read(&fb0, 4);
  s->Read(&fc8, 1);
  Stream_ReadWString(s, &fb8);
  s->Read(&u.m, 4);
  for (int k = 0; k < u.m; k++) {
    WS w;
    Stream_ReadWString(s, &w);
    names.push_back(w);
  }
}
}
