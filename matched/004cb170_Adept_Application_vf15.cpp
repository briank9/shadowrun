// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [App] Starts the application: connects the four local players, creates the background tasks and runs the game.
// NAME: Adept::Application::Startup
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_tlsHeap;

struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern _CRITICAL_SECTION g_appCs;

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

#define V4(n) virtual void v##n##0(); virtual void v##n##1(); virtual void v##n##2(); virtual void v##n##3();
struct Obj {
  V4(0) V4(1) V4(2)                       // 0x00-0x2c
  virtual void xv30(); virtual void xv34();
  virtual void Attach(Obj* o);             // 0x38
  V4(3) V4(4) V4(5) V4(6) V4(7)            // 0x3c-0x88
  virtual void Link(void* p);              // 0x8c
  virtual char* Base();                    // 0x90
  unsigned id;                             // 0x04
};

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

struct BackgroundTasks {
  int d[4];
  BackgroundTasks* Init();
};

namespace Adept {
struct Application {
  V4(0) V4(1) V4(2) V4(3) V4(4)            // 0x00-0x4c
  virtual void xv50(); virtual void xv54();
  virtual void Start();                    // 0x58
  virtual void xv5c();
  V4(6) V4(7) V4(8) V4(9) V4(a)            // 0x60-0xac
  virtual void xvb0();
  virtual void Run(int a);                 // 0xb4
  virtual void Finish();                   // 0xb8
  char pad_4[0x24];
  unsigned hRoot;                          // 0x28
  char pad_2c[0x14];
  unsigned ids[4];                         // 0x40
  char pad_50[0xe4 - 0x50];
  BackgroundTasks* tasks;                  // 0xe4
  void vf15(int a, Obj** objs);
};

// FUNCTION: 004cb170
void Application::vf15(int a, Obj** objs)
{
  {
    ScopedLock lock(&g_appCs);
    Obj* root = Resolve(&g_HandleTable[hRoot & 0xffff], hRoot);
    root->Link(root->Base() + 4);
    int i = 0;
    unsigned* p = ids;
    for (; i < 4; i++) {
      Obj* o = objs[i];
      if (o) *p = o->id; else *p = 0;
      root->Attach(objs[i]);
      objs[i]->Link(root);
      p++;
    }
  }
  BackgroundTasks* t = (BackgroundTasks*)Mem_AllocWithTlsHeap(0x10, g_tlsHeap);
  if (!t) throw std::bad_alloc();
  tasks = t->Init();
  Start();
  Run(a);
  Finish();
}
}
