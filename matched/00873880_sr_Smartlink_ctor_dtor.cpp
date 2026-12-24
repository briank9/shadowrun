// STATUS: MATCH
// DOES: [Tech] Destroys the smartlink tech.
// NAME: sr::Smartlink::~Smartlink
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
  if (a == b) return e.obj;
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

struct Tech {
  virtual ~Tech();       // 0x880e20
  char pad_4[0x48];
};

struct Smartlink : Tech {
  int h4c;
  int f50;
  Link a;      // 0x54
  Link b;      // 0x60
  int f6c;
  Hnd h70;
  virtual ~Smartlink();
};

// FUNCTION: 00873880
Smartlink::~Smartlink() {
  a.Reset(1);
  h4c = 0;
  Target* t = h70.Get();
  if (t) t->V1c();
}
}
