// STATUS: MATCH
// DOES: [Map] Destroys the data of a map with its objects and sound banks.
// NAME: Adept::Mission::~Mission
// Adept::Mission dtor: clears the global mission pointer, drains the +0x30 list, releases (vf07) every object behind
// the handle array and the +0x58 handle, unloads the sound bank, then the members (buffers, list, vector, list)
// and the Component base are destroyed (EH states 5 -> 2 -> 0 -> -1).
void __stdcall Mem_FreeOrRelease(void* p, int heap) throw();   // 0x466680
extern int DAT_011e86d8;
extern int DAT_01279348;

struct Component46dee0 {
  virtual ~Component46dee0();                                         // 0x46dee0
};

struct Releasable {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};
struct SoundBank : Releasable { void UnloadNonInit(); };      // 0x52c760

struct HandleList480fc0 {
  char pad_0[0x10];
  void DrainAndRelease();                                       // 0x481030
  ~HandleList480fc0();                                                      // 0x480fc0
};
struct Vec {
  void* b; void* e; void* c;
  ~Vec() { if (b != 0) Mem_FreeOrRelease(b, DAT_011e86d8); b = 0; e = 0; c = 0; }
};
template <class T> struct Buf {
  T* p;
  ~Buf() { if (p != 0) Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct HandleEntry { Releasable* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Releasable* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Releasable* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline Releasable* ResolveH2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Releasable* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace Adept {
struct Mission : Component46dee0 {
  char pad_4[0xc];
  HandleList480fc0 field_10;
  int pad_20;
  Vec vec_24;
  HandleList480fc0 field_30;
  Buf<unsigned> handles_40;
  int handle_count_44;
  Buf<int> rec_array_48;
  char pad_4c[0xc];
  unsigned hRef_58;
  char pad_5c[0xc];
  SoundBank* obj_68;
  virtual ~Mission();
};

// FUNCTION: 0051c8d0
Mission::~Mission() {
  DAT_01279348 = 0;
  field_30.DrainAndRelease();
  int n = handle_count_44;
  for (int i = 0; i < n; i++) {
    unsigned* hp = &handles_40.p[i];
    Releasable* o = ResolveH(&g_HandleTable[*hp & 0xffff], *hp);
    if (o != 0) o->Release();
  }
  Releasable* o = ResolveH2(&g_HandleTable[hRef_58 & 0xffff], hRef_58);
  if (o != 0) o->Release();
  obj_68->UnloadNonInit();
  obj_68->Release();
}
}
