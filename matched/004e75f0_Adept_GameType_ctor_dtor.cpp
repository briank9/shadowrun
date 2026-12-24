// STATUS: MATCH
// DOES: [Game modes] Destroys a game type.
// NAME: Adept::GameType::~GameType
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                  // 0x011e86d8
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();                             // +0x1c
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HList {
  unsigned* p;
  int n;
  HList() : p(0), n(0) {}
  ~HList() { if (p) Mem_FreeOrRelease(p, g_heap); }
  __forceinline void ReleaseAll() {
    int c = n;
    for (int i = 0; i < c; i++) {
      unsigned* ph = &p[i];
      Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (o) o->Release();
    }
  }
  __forceinline void Clear() {
    if (n != 0) { Free(p); p = 0; n = 0; }
  }
};
struct Buf { void* p; int n; ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); } };
struct Enc { int v; ~Enc(); };
struct Hnd { int h; };

struct SoundBank {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Unload();                              // +0x1c
  void UnloadNonInit();
};

namespace Adept {
struct Receiver { int pad[6];
  virtual ~Receiver(); };
struct GameType;
}
extern Adept::GameType* g_gameType;
namespace Adept {
struct GameType : Receiver {
  Buf a1c;
  HList a24;
  bool b2c;
  float f30;
  bool b34;
  float f38;
  Enc e3c;
  Hnd h40;
  HList a44;
  double d50;
  bool b58, b59, b5a, b5b, b5c;
  int i60;
  SoundBank* bank;
  bool b68;
  virtual ~GameType();
};
// FUNCTION: 004e75f0
GameType::~GameType()
{
  g_gameType = 0;
  a44.ReleaseAll();
  a44.Clear();
  a24.ReleaseAll();
  a24.Clear();
  bank->UnloadNonInit();
  bank->Unload();
}
}
