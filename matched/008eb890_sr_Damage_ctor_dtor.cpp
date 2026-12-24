// STATUS: MATCH
// DOES: [Combat] Destroys the settings of a kind of damage.
// NAME: sr::Damage::~Damage
// sr::Damage::~Damage(): releases the handle at +0x78, every handle of the arrays at +0x7c/+0x88 and the
// handle at +0x84 (vtable slot 0x1c), then the two arrays free their buffers and the base dtor runs.
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();                          // +0x1c
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern void* g_heap;                               // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

__forceinline Obj* ResolveMid(HandleEntry* p, unsigned h) {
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

__forceinline Obj* ResolvePre(HandleEntry* p, unsigned h) {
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

struct Base {
  char pad_4[0x74];
  Base(int a);
  virtual ~Base();                                 // 0x49bbb0
};
struct HArr {
  unsigned* p;
  int n;
  HArr() : p(0), n(0) {}
  ~HArr() { if (p) Mem_FreeOrRelease(p, g_heap); }
};
namespace sr {
struct Damage : Base {
  unsigned h78;
  HArr h7c;           // +0x7c
  unsigned h84;
  HArr h88;           // +0x88
  int i90;
  Damage(int a);
  virtual ~Damage();
};
}

// FUNCTION: 008eb890
sr::Damage::~Damage()
{
  Obj* o = ResolveMid(&g_HandleTable[h78 & 0xffff], h78);
  if (o) o->Release();
  int n = h7c.n;
  for (int i = 0; i < n; i++) {
    unsigned* ph = &h7c.p[i];
    ResolvePre(&g_HandleTable[*ph & 0xffff], *ph)->Release();
  }
  o = ResolveMid(&g_HandleTable[h84 & 0xffff], h84);
  if (o) o->Release();
  n = h88.n;
  for (int i = 0; i < n; i++) {
    unsigned* ph = &h88.p[i];
    ResolvePre(&g_HandleTable[*ph & 0xffff], *ph)->Release();
  }
}
