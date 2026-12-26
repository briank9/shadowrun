// STATUS: MATCH
// DOES: [Core] Destroys the common part of an object that is fixed to another one and takes it out of its group.
// NAME: Elemental::Child::~Child
// Class_ReleaseTableEntry: non-virtual destructor: resolve the owner handle at +0x10 and tell it (vf 0x3c) this
// is going away, then the base destructor (EH state 0).
struct Owner {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
  virtual void Release(void* entry);   // +0x3c
};
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Base {
  ~Base();
  int pad_0[0x10 / 4];
};
struct Entry565ae0 : Base {
  unsigned hOwner;   // +0x10
  ~Entry565ae0();
};

// FUNCTION: 00565ae0
Entry565ae0::~Entry565ae0()
{
  Owner* o = Resolve(&g_HandleTable[hOwner & 0xffff], hOwner);
  if (o) o->Release(this);
}
