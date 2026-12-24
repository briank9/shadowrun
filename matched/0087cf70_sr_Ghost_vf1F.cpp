// STATUS: MATCH
// DOES: [Magic] Lets a cast magic take effect.
// NAME: sr::Magic::Activate
// sr::Ghost::vf1F: resolve own handle, decode the xor-protected value, call an Xbox ordinal, set flags,
// then virtual calls (slot 0x88 with the arg, 0x58 test, 0xa4).
static __forceinline unsigned Sec(unsigned k, unsigned v) { return (~k & v) | (~v & k); }
struct Obj {
  char pad_0[0x10];
  unsigned k;          // +0x10
  char pad_14[0x90 - 0x14];
  unsigned v;          // +0x90
};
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

int __stdcall Ordinal_5021(int a, int b, unsigned v);

namespace sr {
struct Ghost {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15();
  virtual bool v16();                     // +0x58
  virtual void v17(); virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21();
  virtual void v22(int a);                // +0x88
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28();
  virtual void v29();                     // +0xa4
  char pad_4[0x18];
  unsigned h;          // +0x1c
  char pad_20[0x10];
  int f30;             // +0x30
  int f34;             // +0x34
  char pad_38[0xb8 - 0x38];
  bool fb8;            // +0xb8
  bool fb9;            // +0xb9
  void vf1F(int a);
};

// FUNCTION: 0087cf70
void Ghost::vf1F(int a) {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  Ordinal_5021(f30, f34, Sec(o->v, o->k));
  fb9 = true;
  fb8 = false;
  v22(a);
  if (v16())
    v29();
}
}
