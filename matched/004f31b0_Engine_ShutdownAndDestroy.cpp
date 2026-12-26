// STATUS: MATCH
// DOES: [Map] Destroys the base part of the game world.
// NAME: Adept::World::~World
// Engine dtor (novtable, derived from Adept::Entity): two handle Shutdown vcalls, counted-CS lock guard, member dtors.
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct HObj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void Shutdown();
};
struct HandleEntry { HObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline HObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  HObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

extern int g_12790c4;

struct HandleList480fc0 {
  int d[4];
  ~HandleList480fc0();
  void DrainAndRelease();
  void DrainHandleQueue();
};

struct CS {
  _CRITICAL_SECTION cs;
  ~CS() { DeleteCriticalSection(&cs); }
};

struct CountedCS {
  _CRITICAL_SECTION cs;
  long count;
  ~CountedCS() { DeleteCriticalSection(&cs); }
};

struct Lock {
  CountedCS* c;
  Lock(CountedCS* p) { c = p; EnterCriticalSection(&p->cs); InterlockedIncrement(&p->count); }
  ~Lock() { InterlockedDecrement(&c->count); LeaveCriticalSection(&c->cs); }
};

struct LockedList {
  HandleList480fc0 list;
  CountedCS cs;
};

namespace Adept {
struct Entity {
  virtual ~Entity();
  char pad_4[0x84];
};
}

struct __declspec(novtable) Engine : Adept::Entity {
  HandleList480fc0 m88;            // 0x88
  unsigned h98;        // 0x98
  unsigned h9c;        // 0x9c
  int pad_a0[2];
  HandleList480fc0 ma8;            // 0xa8
  int pad_b8;
  CS mbc;              // 0xbc
  int pad_d4[2];
  LockedList mdc;      // 0xdc
  HandleList480fc0 m108;           // 0x108
  HandleList480fc0 m118;           // 0x118
  virtual ~Engine();
};

// FUNCTION: 004f31b0
Engine::~Engine() {
  HObj* o = Resolve(&g_HandleTable[h9c & 0xffff], h9c);
  if (o) o->Shutdown();
  o = Resolve(&g_HandleTable[h98 & 0xffff], h98);
  if (o) o->Shutdown();
  ma8.DrainAndRelease();
  {
    Lock lock(&mdc.cs);
    mdc.list.DrainHandleQueue();
    g_12790c4 = 0;
  }
}
