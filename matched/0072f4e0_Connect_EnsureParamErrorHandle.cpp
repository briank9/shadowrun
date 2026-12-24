// STATUS: MATCH
// DOES: [Rendering] Returns one of the resources for drawing that are named in the settings resource of the game, and loads it when it is not there.
// NAME: sr::srConfig::GetResource174
// Connect_EnsureParamErrorHandle: re-resolve the handle at +0x174 by key (+0x100) when the table entry is stale; returns the object
struct Obj;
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

struct Key {
  int a, b;
  Key(const Key& o) : a(o.a), b(o.b) {}
};
struct Obj { int f0; unsigned handle; };
Obj* Lookup(Key k);

struct Connect {
  char pad_0[0x100];
  Key key;
  char pad_k[0x174 - 0x100 - 8];
  unsigned handle;
  Obj* RefreshHandle();
};

// FUNCTION: 0072f4e0
Obj* Connect::RefreshHandle() {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (!o) {
    o = Lookup(key);
    if (o)
      handle = o->handle;
    else
      handle = 0;
  }
  return o;
}
