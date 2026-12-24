// STATUS: MATCH
// DOES: [Animation] Lets go of all animation engines of a character.
// NAME: sr::Biped::ReleaseAnimationEngines
struct Obj {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6(); virtual void Release();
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

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct Arrays {
  void Clear();
  ~Arrays() { Clear(); }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Owned { virtual ~Owned(); };

struct Self {
  char pad_0[0x354];
  unsigned* a;        // 0x354
  int pad_358;
  unsigned* b;        // 0x35c
  char pad_360[0x65c - 0x360];
  Owned* o3;          // 0x65c
  Owned* o1;          // 0x660
  Owned* o2;          // 0x664
  char pad_668[0x7f8 - 0x668];
  Arrays* arr;        // 0x7f8
  unsigned* c;        // 0x7fc
  void ReleaseTableEntries();
};

// FUNCTION: 0095baa0
void Self::ReleaseTableEntries() {
  for (int i = 0; i < 11; i++) {
    unsigned* ph = &a[i];
    Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) o->Release();
    ph = &b[i];
    o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) o->Release();
    ph = &c[i];
    o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
    if (o) o->Release();
  }
  delete arr;
  delete o1;
  delete o2;
  delete o3;
}
