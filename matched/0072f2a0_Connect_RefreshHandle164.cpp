// STATUS: MATCH
// DOES: [Rendering] Returns one of the resources for drawing that are named in the settings resource of the game, and loads it when it is not there.
// NAME: sr::srConfig::GetResource164
// Note: the null-lookup path falls off the end without a return (C4715); the original leaves eax = 0 (the failed lookup) there.
// Connect_RefreshHandle164: re-resolve the handle at +0x164 by key (+0xe0/+0xe4) when the table entry is stale; returns the object
struct Obj { int f0; unsigned handle; };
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
  Obj* r = 0;
  if (a == b) r = e.obj;
  return r;
}

struct Key {
  int a, b;
  Key(const Key& o) : a(o.a), b(o.b) {}
};
typedef Obj Found;
Found* Lookup(Key k);

struct Connect {
  char pad_0[0xe0];
  Key key;
  char pad_e8[0x164 - 0xe8];
  unsigned handle;
  Obj* RefreshHandle();
};

// FUNCTION: 0072f2a0
Obj* Connect::RefreshHandle() {
  Obj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (!o) {
    Found* f = Lookup(key);
    if (f) {
      handle = f->handle;
      return f;
    }
    handle = 0;
  } else
    return o;
}
