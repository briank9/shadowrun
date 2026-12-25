// STATUS: MATCH
// DOES: [Loading] Loads the AI of the world with its areas and shared timers.
// NAME: gaia::WorldAI::Load
// gaia::WorldAI::vf01: base load, then reads a count of child AIs; each one is created with its own local load
// context, its id pushed into the id list and registered with the resource manager under a built name.
extern void* DAT_011e86d8;
template<class X> inline X Tn(X x){ return x ? x : x; }
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
inline void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }

struct RefStr {
  wchar_t* p;
  RefStr() : p(0) {}
  RefStr(const wchar_t* s);                 // 0x467320
  RefStr& operator=(const wchar_t* s);      // 0x467860
  void Append(const wchar_t* s);            // 0x4010fa
  ~RefStr() {
    if (p != 0 && InterlockedDecrement((long volatile*)((char*)p - 4)) == 0)
      Mem_FreeOrRelease((char*)p - 4, DAT_011e86d8);
  }
};
struct NameStr {
  wchar_t* p;
  NameStr() : p(0) {}
  NameStr& operator=(const wchar_t* s);     // 0x467860
  void Append(const wchar_t* s);            // 0x4010fa
  void operator+=(const RefStr& r) { Append(r.p); }
  long* Rc() const { return (long*)((char*)p - 4); }
  ~NameStr() { if (p != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
struct WSE { int p; ~WSE(); };              // 0x40114f

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);      // slot 6
};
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

struct Named { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual RefStr& Name(); int id; };
struct ClassData;
extern ClassData* DAT_01279cbc;
Named* __cdecl Serial_CreateObjectFromClass(Stream* s, Ctx* ctx, int n, ClassData* cd);  // 0x46dfc0
int Stub_ReturnZero_004811c0(const wchar_t* fmt, ...);
struct ResMgr { void Load(void* target, const RefStr& name); void Load(void* target, const NameStr& name); };   // 0x4b8060
extern ResMgr* g_01277b18;
inline ResMgr* Mgr() { return g_01277b18; }
struct Cfg { char pad[0x20]; char flag; };
extern Cfg* DAT_0126de9c;
extern unsigned int DAT_01279d7c;

struct BinTable {
  int v;
  BinTable() {}
  unsigned int FindIndexBinary(unsigned int* key, unsigned int table);   // 0x48dec0
};
__forceinline unsigned int Idx(unsigned int* key, const unsigned int& tbl) { return BinTable().FindIndexBinary(key, tbl); }
struct IdList { void PushBack(const int& v); };   // 0x58fe00
struct Field { void Load(Stream* s); int pad[12]; };   // 0x5cd8b0

namespace gaia {
struct AI {
  void vf01(Stream* s, unsigned int idx, Ctx2* c);   // 0x5cbe30
};
struct WorldAI : AI {
  char pad_0[0x1fc];
  IdList ids;        // +0x1fc
  char pad_200[0x10];
  Field fields[8];   // +0x210
  Field extra;       // +0x390
  void vf01(Stream* s, unsigned int* key, Ctx2* c);
};

// FUNCTION: 005bcce0
void WorldAI::vf01(Stream* s, unsigned int* key, Ctx2* c) {
  AI::vf01(s, Idx(key, DAT_01279d7c), c);
  if (c->errors > 0) return;
  unsigned n = 0;
  s->Read(&n, 2);
  for (int i = 0; i < (unsigned short)n; i++) {
    Ctx ctx;
    Named* o = Serial_CreateObjectFromClass(s, &ctx, 4, DAT_01279cbc);
    if (ctx.errors > 0) {
      ctx.Dump();
      if (Stub_ReturnZero_004811c0(L"failed load, check spew log"))
        __debugbreak();
    }
    ids.PushBack(o ? o->id : 0);
    NameStr name;
    name = L"worldai\\";
    name.Append(Tn(o->Name().p));
    g_01277b18->Load(o, name);
  }
  if (DAT_0126de9c->flag) {
    extra.Load(s);
    for (int k = 0; k < 8; k++)
      fields[k].Load(s);
  }
  if (g_01277b18) {
    RefStr w(L"worldai");
    g_01277b18->Load(this, w);
  }
}
}
