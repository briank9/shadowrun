// STATUS: MATCH
// DOES: [App] Destroys the game application: ends the game type and frees resource packages, local users and texts.
// NAME: sr::srApplication::~srApplication
struct hkBool { char m_bool; hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } };

struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

extern void* g_heap;                               // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680

inline void* operator new[](unsigned int n, int) throw();
inline void operator delete[](void* p) throw() { Mem_FreeOrRelease(p, g_heap); }

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
};

struct CS {
  CRITICAL_SECTION_ cs;
  ~CS() { DeleteCriticalSection(&cs); }
};

struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); }
};

struct Elem {                                      // 0x68 bytes, dtor 0x710550
  int d[0x68 / 4];
  ~Elem();
};

struct ElemArr {
  Elem* data;
  ~ElemArr() { delete[] data; }
};

struct IObj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Destroy(int); };
struct IGlob { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
               virtual void v4(); virtual void v5(); virtual void v6(); virtual void Notify(); };
extern IGlob* g_127905c;                           // 0x127905c

struct Glob2 { void Stop(); };                     // 0x6fbb90
extern Glob2* g_1942c1c;                           // 0x1942c1c

namespace Netlib { struct LocalUser { virtual ~LocalUser(); }; }
extern Netlib::LocalUser* g_localUsers[4];         // 0x153cdc0

namespace Adept {
struct Application {
  virtual ~Application();                          // 0x4cb6c0
  void Shutdown();                                 // 0x4cba80 (vf25)
  int pad_4[(0xf4 - 4) / 4];
};
}

namespace sr {
struct srApplication : Adept::Application {
  WS s_f4;                                         // +0xf4
  int pad_f8[3];
  WS s_104;                                        // +0x104
  WS s_108;                                        // +0x108
  int pad_10c[2];
  WS s_114;                                        // +0x114
  WS s_118;                                        // +0x118
  int pad_11c;
  WS s_120;                                        // +0x120
  int pad_124[2];
  WS s_12c;                                        // +0x12c
  WS s_130;                                        // +0x130
  int pad_134[(0x168 - 0x134) / 4];
  WS s_168;                                        // +0x168
  int pad_16c[3];
  CRITICAL_SECTION_ cs_178;                        // +0x178
  int pad_190;
  ElemArr arr_194;                                 // +0x194
  int pad_198[3];
  WS s_1a4;                                        // +0x1a4
  WS s_1a8;                                        // +0x1a8
  WS s_1ac;                                        // +0x1ac
  int pad_1b0[(0x1f8 - 0x1b0) / 4];
  CS cs_1f8;                                       // +0x1f8
  int pad_210[(0x230 - 0x210) / 4];
  IObj* obj_230;                                   // +0x230
  int pad_234[2];
  WS s_23c;                                        // +0x23c
  WS s_240;                                        // +0x240
  int pad_244[(0x4e8 - 0x244) / 4];
  Buf buf_4e8;                                     // +0x4e8

  virtual ~srApplication();
  void Cleanup();                                  // 0x72c060
  void ResetState(int a, int b);                   // 0x70fc20
};

// FUNCTION: 007116a0
srApplication::~srApplication() {
  if (g_127905c) g_127905c->Notify();
  Adept::Application::Shutdown();
  Cleanup();
  if (g_1942c1c) g_1942c1c->Stop();
  if (obj_230) {
    obj_230->Destroy(1);
    obj_230 = 0;
  }
  ResetState(1, 1);
  unsigned i = 0;
  hkBool done = false;
  do {
    if (done) break;
    if (i >= 4) { done = true; continue; }
    delete g_localUsers[i];
    ++i;
  } while (true);
  DeleteCriticalSection(&cs_178);
}
}
