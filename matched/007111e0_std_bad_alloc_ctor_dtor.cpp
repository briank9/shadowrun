// STATUS: MATCH
// DOES: [App] Constructor of the main application object: creates its drawing snapshots (four for the views and one for the HUD), sets all start values, reads the computer and user name, loads the texts and registers the network messages.
// NAME: sr::srApplication::srApplication
// sr::srApplication::srApplication(int) (0x7111e0). Members with dtors from the unwind map (FuncInfo 0x1071128, 18 states):
// WS at f4,104,108,114,118,120,12c,130,168, array 194, WS 1a4,1a8,1ac, CS 1f8, WS2 23c,240, Buf 4e8.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITICAL_SECTION_*);

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
extern void* g_heap2;                                              // 0x1942e4c

struct Obj { char pad_0[0x18]; void* f18; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Ref { unsigned v; };

struct WS {
  wchar_t* s;
  WS() : s(0) {}
  ~WS();
  WS& operator=(const wchar_t* p);                 // 0x467860
};
struct WS2 {
  wchar_t* s;
  WS2() : s(0) {}
  ~WS2();
};
struct CS {
  CRITICAL_SECTION_ cs;
  CS() { InitializeCriticalSection(&cs); }
  ~CS();
};
struct Hd {
  int a; unsigned b;
  Hd() : a(0), b(0x80000000) {}
};
struct Elem;
struct ElemArr {
  Elem* data;
  int count;
  ElemArr() : data(0), count(0) {}
  ~ElemArr();
};
struct Buf {
  int d[4];
  Buf();                                           // 0x7cce90
  ~Buf();
};

struct Pool {                                      // 0x450 bytes, ctor 0x7ccaa0
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap2);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p, int);
  Pool(int a, int b, int c, int d, int e, int f);
  char pad_0[0x21c];
  int index;                                       // +0x21c
  char pad_220[0x450 - 0x220];
};

namespace sr {
struct HUDSnapshot {                               // 0x300 bytes, ctor 0x7c9b00
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap2);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p, int);
  HUDSnapshot(int a, int b, int c, int d, int e);
  char pad_0[0x300];
};
}

void __cdecl Machine_GetComputerNameString(WS* out);   // 0x672ad0
void __cdecl User_GetNameOrUnavailable(WS* out);       // 0x672c20

namespace Adept {
struct Application {
  Application(int a);                              // 0x4cb3f0
  virtual ~Application();
  char pad_4[0x3c - 4];
  Ref r3c;                                         // +0x3c
  Ref r40[4];                                      // +0x40
  Ref r50[4];                                      // +0x50
  char pad_60[0xe8 - 0x60];
};
}

namespace sr {
struct srApplication : Adept::Application {
  char b_e8, b_e9; char pad_ea[2];
  struct I4 { int v; I4(int x) : v(x) {} } f_ec;
  char b_f0; char pad_f1[3];
  WS s_f4;
  char b_f8; char pad_f9[7];
  char b_100; char pad_101[3];
  WS s_104;
  WS s_108;
  int pad_10c;
  char b_110; char pad_111[3];
  WS s_114;
  WS s_118;
  char b_11c; char pad_11d[3];
  WS s_120;
  int f_124;
  char b_128, b_129, b_12a, pad_12b;
  WS s_12c;
  WS s_130;
  int f_134, f_138, f_13c, f_140, f_144;
  int pad_148[2];
  int f_150;
  int pad_154[2];
  int f_15c, f_160, f_164;
  WS s_168;
  int pad_16c;
  Hd h_170;
  CRITICAL_SECTION_ cs_178;
  int f_190;
  ElemArr arr_194;
  int pad_19c;
  char b_1a0; char pad_1a1[3];
  WS s_1a4;
  WS s_1a8;
  WS s_1ac;
  char b_1b0, b_1b1, pad_1b2[2];
  float f_1b4;
  int pad_1b8[3];
  struct B2 { char a, b; B2() : a(0), b(2) {} } h_1c4; char b_1c6, b_1c7;
  char b_1c8; char pad_1c9[3];
  int f_1cc;
  char pad_1d0, b_1d1, pad_1d2[2];
  float f_1d4;
  char b_1d8, b_1d9, b_1da, pad_1db;
  int pad_1dc;
  double d_1e0;
  char b_1e8, b_1e9, pad_1ea[2];
  int f_1ec;
  char b_1f0, pad_1f1, b_1f2, pad_1f3;
  float f_1f4;
  CS cs_1f8;
  int pad_210;
  int f_214;
  float f_218;
  char b_21c; char pad_21d[3];
  int f_220;
  char b_224; char pad_225[3];
  int f_228, f_22c;
  void* p_230;
  int f_234, f_238;
  WS2 s_23c;
  WS2 s_240;
  int pad_244[(0x260 - 0x244) / 4];
  float f_260;
  int pad_264;
  double d_268;
  int f_270, pad_274;
  double d_278;
  int pad_280[(0x2c4 - 0x280) / 4];
  char b_2c4; char pad_2c5[3];
  float f_2c8;
  int f_2cc;
  float f_2d0;
  char b_2d4, b_2d5, b_2d6, pad_2d7;
  int pad_2d8[(0x4d8 - 0x2d8) / 4];
  float f_4d8, f_4dc, f_4e0;
  int pad_4e4;
  Buf buf_4e8;
  int pad_4f8[(0x650 - 0x4f8) / 4];
  char b_650, b_651, b_652, pad_653;

  srApplication(int a);
  virtual ~srApplication();
  void LoadLocaleStrings();                        // 0x710580
  void RegisterNetworkMessageIds();                // 0x72c710
  void ResetBlock();                               // 0x72c220
};

// FUNCTION: 007111e0 ??0srApplication@sr@@QAE@H@Z
srApplication::srApplication(int a)
  : Adept::Application(a), f_ec(4), f_1cc(4), b_2d4(0), b_2d5(1), b_2d6(0), f_4d8(1.0f)
{
  for (int i = 0; i < 4; i++) {
    Pool* p = new Pool(3000, 0x1000, 0x1000, 0x2000, 0x1000, 0x20000);
    p->index = i;
    Resolve(&g_HandleTable[r50[i].v & 0xffff], r50[i].v)->f18 = p;
  }
  f_124 = 0;
  b_128 = 0;
  b_129 = 0;
  b_12a = 0;
  HUDSnapshot* hs = new HUDSnapshot(0x10, 0x100, 0x10, 0x200, 0x200);
  Resolve(&g_HandleTable[r3c.v & 0xffff], r3c.v)->f18 = hs;
  p_230 = 0;
  f_150 = 0;
  f_15c = 0;
  f_164 = 0;
  s_168 = L"00000-00000-00000-00000-00000";
  f_138 = 0;
  f_13c = 0;
  f_140 = 0;
  f_144 = 0;
  f_134 = 0;
  f_160 = 0;
  { double& q = d_1e0; q = 0.0; }
  { double& q = d_268; q = 0.0; }
  f_234 = 1;
  { int& q = f_214; q = -1; }
  b_224 = 0;
  f_214 = -1;
  f_260 = 1.0f;
  d_278 = 0.0;
  { int& q = f_270; q = 0; }
  { float& q = f_218; q = 1.0471976f; }
  b_21c = 0;
  LoadLocaleStrings();
  f_220 = 0;
  f_228 = 0;
  b_1e8 = 0;
  b_1e9 = 0;
  f_190 = 0;
  b_1f0 = 0;
  b_1f2 = 0;
  b_1a0 = 0;
  f_1f4 = 0.0f;
  s_1ac = 0;
  b_1b0 = 0;
  b_1b1 = 0;
  f_1b4 = 0.0f;
  b_1c6 = 0;
  b_1c7 = 0;
  b_1c8 = 0;
  f_1ec = 0;
  Machine_GetComputerNameString(&s_1a4);
  User_GetNameOrUnavailable(&s_1a8);
  { char& q = h_1c4.a; q = 0; }
  { char& q = h_1c4.b; q = 1; }
  RegisterNetworkMessageIds();
  b_2c4 = 0;
  f_2c8 = 0.0f;
  f_2cc = -1;
  f_2d0 = 0.0f;
  { int& q = f_238; q = 0; }
  b_650 = 0;
  b_652 = 0;
  b_651 = 0;
  InitializeCriticalSection(&cs_178);
  f_4e0 = 1.0f;
  f_4dc = 1.0f;
  f_22c = 0;
  f_1d4 = 30.0f;
  b_1d8 = 0;
  b_1d9 = 0;
  b_1d1 = 0;
  b_e9 = 0;
  b_f0 = 0;
  b_100 = 0;
  b_110 = 0;
  b_f8 = 0;
  b_11c = 0;
  b_e8 = 1;
  b_1da = 1;
  ResetBlock();
}
}
