// STATUS: MATCH
// DOES: [Magic] Destroys a magic.
// NAME: sr::Magic::~Magic
namespace sr {
struct Target {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void V1c();
};
struct Rel { virtual void v00(); virtual void Release(); };
struct Handle {
  unsigned h;
  Target* Get();                                   // 0x6a4f30
};

struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline Target* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };

struct Link {
  bool owned;
  Rel* p;
  Handle h;
  void Reset(int k);                               // 0x7fb8d0
  ~Link() {
    if (owned) {
      owned = false;
      if (p) {
        p->Release();
        p = 0;
      }
    } else {
      Target* t = h.Get();
      if (t) {
        t->V1c();
        h.h = 0;
      }
    }
  }
};

struct Pool {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual bool IsActive();                         // +0x80
  void ReleaseNode(Target* t);                     // 0x7c5910
};
struct PoolRef { Pool* Get(); };                   // 0x71eac0
struct Owner { char pad[0xf90]; PoolRef pools; };
struct OwnerRef { Owner* Get(); };                 // 0x71ea70

struct Obfuscated { int d[3]; ~Obfuscated(); };    // 0x7aaca0
struct DynamicStream { int d[0x10]; ~DynamicStream(); };  // 0x490210

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Buf {
  void* data; int count; int cap;
  ~Buf() {
    if (data) Mem_FreeOrRelease(data, g_heap);
    data = 0; count = 0; cap = 0;
  }
};

struct Equipment {
  virtual ~Equipment();  // 0x881310
  char pad_4[0x28];
};

struct Magic : Equipment {
  Obfuscated o2c;        // 0x2c
  OwnerRef r38;          // 0x38
  Link l3c;              // 0x3c
  Link l48;              // 0x48
  Link l54;              // 0x54
  int f60, f64;
  DynamicStream s68;     // 0x68
  int pad_a8[2];
  Hnd hb0;               // 0xb0
  int pad_b4[4];
  Buf vc4;               // 0xc4
  virtual ~Magic();
};

// FUNCTION: 0087e530
Magic::~Magic() {
  l48.Reset(1);
  l54.Reset(1);
  Target* t = hb0.Get();
  if (t) {
    Owner* w = r38.Get();
    if (w) {
      Pool* p = w->pools.Get();
      if (p && p->IsActive()) p->ReleaseNode(t);
    }
    t->V1c();
  }
}
}
