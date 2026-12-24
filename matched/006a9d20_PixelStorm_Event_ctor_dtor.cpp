// STATUS: MATCH
// DOES: [Effects] Destroys an effect with its sound and graphics.
// NAME: PixelStorm::Event::~Event
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Target { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
                virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); };
struct Owner { void Detach(); };          // 0x6c2bc0
struct Linked { void Release(); };        // 0x4e5050
struct Obj;
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Buf {
  void* p;
  ~Buf() { if (p) Mem_FreeOrRelease(p, DAT_011e86d8); }
};
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
  ~WS() { if (s) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
};
struct HArr {
  unsigned* data;
  int count;
};

namespace Adept {
struct Entity {
  virtual ~Entity();                       // 0x52bc10
  int pad_4[0x1d];
  int state;                               // +0x78
};
}
namespace PixelStorm {
struct Event : Adept::Entity {
  char pad_7c[0xd4 - 0x7c];
  Buf bd4;
  char pad_d8[0x130 - 0xd8];
  Buf b130;
  int pad_134;
  Buf b138;
  int pad_13c;
  WS name;
  char pad_144[0x20c - 0x144];
  struct HBuf {
    unsigned* data;
    int count;
    ~HBuf() { if (data) Mem_FreeOrRelease(data, DAT_011e86d8); }
  } handles;
  char pad_214[0x220 - 0x214];
  unsigned link;
  Owner* Tree_LookupIfAncestor();          // 0x6a5a70
  virtual ~Event();
};

// FUNCTION: 006a9d20
Event::~Event() {
  switch (state) {
  case 5: case 6: {
    Owner* o = Tree_LookupIfAncestor();
    if (o)
      o->Detach();
  }
  }
  int n = handles.count;
  int i = 0;
  if (n > 0) {
    do {
      const unsigned& h = handles.data[i];
      Target* t = (Target*)ResolvePre(&g_HandleTable[h & 0xffff], h);
      if (t)
        t->v7();
    } while (++i < handles.count);
  }
  Linked* l = (Linked*)ResolveMid(&g_HandleTable[link & 0xffff], link);
  if (l)
    l->Release();
}
}
