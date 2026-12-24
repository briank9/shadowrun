// STATUS: MATCH
// DOES: [Input] Destructor of the controls of a player.
// NAME: sr::ControlsManager::~ControlsManager
extern void* g_heap;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};

struct WElem { int v; ~WElem(); };

template<class T> struct Array {
    T* data;
    int capacity;
    ~Array() { if (data) delete[] data; }
};

struct E1 { int v; };
struct E2 { int v; };
struct E3 { int v; };
struct E4 { int v; };
struct E5 { int v; };
struct E6 { int v; };

struct Pair { Array<E5> a; Array<E6> b; };

struct Obj;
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
struct Svc;
struct Hnd { unsigned h; __forceinline Obj* Peek() { return Resolve(&g_HandleTable[h & 0xffff], h); } Svc* Get(); };

struct Poly { virtual ~Poly(); };
struct Svc { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); };
struct Ctl { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); };

struct Base {
    int b4, b8;
    virtual ~Base();
};

namespace sr {
struct ControlsManager : Base {
    WS name;            // 0xc
    int f10;
    Array<E1> a14;      // 0x14
    int f1c;
    Hnd handle;         // 0x20
    int f24, f28;
    Poly* p[13];        // 0x2c
    int pad60[13];      // 0x60
    Array<E2> a94;      // 0x94
    Array<WElem> a9c;   // 0x9c
    Ctl* ca4;
    Ctl* ca8;
    Ctl* cac;
    Array<E3> ab0;      // 0xb0
    Array<E4> ab8;      // 0xb8
    int padc0[13];      // 0xc0
    Pair pf4;           // 0xf4
    int f104;
    Pair p108;          // 0x108
    virtual ~ControlsManager();
};

// FUNCTION: 0079a210
ControlsManager::~ControlsManager()
{
    delete p[0]; delete p[1]; delete p[2]; delete p[3]; delete p[4]; delete p[5]; delete p[6];
    delete p[7]; delete p[8]; delete p[9]; delete p[10]; delete p[11]; delete p[12];
    if (handle.Peek())
        handle.Get()->v7();
    ca4->v4();
    ca8->v4();
    cac->v4();
}
}
