// STATUS: MATCH
// DOES: [HUD] Empties a piece of drawing work of the HUD so that it can be used again.
// NAME: HudDrawItem::Reset
struct Obj { char pad_0[0xc]; long rc; void Destroy_0046d8c0(); };
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); }
  __forceinline void Release() { Obj* o = Get(); if (o && InterlockedDecrement(&o->rc) == 0) o->Destroy_0046d8c0(); h = 0; } };
struct Name { int v; void Assign(const void* src); };
extern char g_emptyName[];
extern const float g_minusOne;

struct Self {
  char pad_0[0x80];
  Hnd h;           // +0x80
  int pad_84;
  Name name;       // +0x88
  int f8c;         // +0x8c
  float f90;       // +0x90
  int f94;         // +0x94
  void Class_ResetHandleRef();
};

// FUNCTION: 006f9100
void Self::Class_ResetHandleRef()
{
  f8c = 0;
  h.Release();
  f90 = -1.0f;
  name.Assign(g_emptyName);
  f94 = 0;
}
