// STATUS: MATCH
// DOES: [App] Creates the application with places for four local players.
// NAME: Adept::Application::Application
// Adept::Application::Application(arg) (0x4cb3f0): base ctor, member init (Vec at +0x2c, DynamicStream(0x40000) at
// +0x78, TableRef at +0xc8), then under the global lock takes a pooled object id, fills 4+1 more ids, publishes
// itself in a global and resets its state fields. EH states from the unwind map: base, +0x2c, +0x78, +0xc8, lock.
#include <string.h>
#pragma intrinsic(memset)
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern _CRITICAL_SECTION g_appLock;                       // 0x1277ba4

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Pooled { int pad0; int id; };
Pooled* __cdecl Pool_CreateA(int pool);                   // 0x543910
Pooled* __cdecl Pool_CreateB(int pool);                   // 0x543400

struct Ref {
  int v;
  Ref() : v(0) {}
  void Set(Pooled* p) { if (p) v = p->id; else v = 0; }
};

struct Arr {
  void* data;
  int capacity;
  Arr() : data(0), capacity(0) {}
  ~Arr() { if (data != 0) Mem_FreeOrRelease(data, DAT_011e86d8); }
};
struct Vec {
  int count;
  int reserved;
  Arr arr;
  Vec() : count(0), reserved(0) {}
};

namespace IO {
struct DynamicStream {
  DynamicStream(unsigned int n);                          // 0x490070
  ~DynamicStream();                                       // 0x490210
  int d[8];
};
}

struct TableRef {
  int v;
  TableRef() : v(0) {}
  ~TableRef();                                            // 0x40155f
};

namespace Adept {
struct AppBase {
  AppBase(int a);                                         // 0x4f08d0
  virtual ~AppBase();                                     // 0x4f0930
  int b4[6];
  int b1c;            // +0x1c
  char b20[5];
  char b25;           // +0x25
  char b26[2];
};

struct Application;
extern Application* g_app;                                // 0x1277b7c

struct Application : AppBase {
  Ref r28;            // +0x28
  Vec v2c;            // +0x2c
  Ref r3c;            // +0x3c
  Ref r40[4];         // +0x40
  Ref r50[4];         // +0x50
  int f60;            // +0x60
  char f64;           // +0x64
  char f65;           // +0x65
  int f68;            // +0x68
  char f6c;           // +0x6c
  int pad70[2];
  IO::DynamicStream stream;  // +0x78
  int pad98;
  char f9c[11];       // +0x9c
  char fa7;
  int fa8;
  int fac;            // +0xac
  int fb0;            // +0xb0
  int fb4;            // +0xb4
  Ref rb8;            // +0xb8
  Ref rbc;            // +0xbc
  Ref rc0;            // +0xc0
  char fc4;           // +0xc4
  char fc5;           // +0xc5
  TableRef tc8;       // +0xc8
  char fcc;           // +0xcc
  float fd0;          // +0xd0
  int fd4;            // +0xd4
  int fd8;            // +0xd8
  int fdc;            // +0xdc
  char fe0;           // +0xe0
  int fe4;            // +0xe4

  Application(int a);
  virtual ~Application();
};

// FUNCTION: 004cb3f0
Application::Application(int a) : AppBase(a), stream(0x40000)
{
  {
    ScopedLock lock(&g_appLock);
    r28.Set(Pool_CreateA(4));
  }
  for (int i = 0; i < 4; i++)
    r50[i].Set(Pool_CreateB(4));
  r3c.Set(Pool_CreateB(4));
  g_app = this;
  fe4 = 0;
  b1c = 0;
  b25 = 0;
  fdc = 0;
  f64 = 0;
  f65 = 0;
  f68 = 0;
  f6c = 0;
  fd8 = 0;
  fd4 = 0;
  memset(f9c, 0, sizeof(f9c));
  fac = 6;
  fb0 = 6;
  fb4 = 6;
  fcc = 0;
  { float& q = fd0; q = 1.0f; }
  f60 = 1;
  fe0 = 0;
  fc4 = 0;
  fc5 = 0;
}
}
