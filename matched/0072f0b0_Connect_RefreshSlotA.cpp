// STATUS: MATCH
// DOES: [Rendering] Returns one of the resources for drawing that are named in the settings resource of the game, and loads it when it is not there; there are two versions, chosen by a display setting.
// NAME: sr::srConfig::GetResource150
// Connect_RefreshSlotA: re-resolve handle slot [flag] at +0x150 by key (+0xb8 / +0xc0)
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

struct Settings { char pad_0[0x3d]; char flag; };
extern Settings* g_settings;

struct Connect {
  char pad_0[0xb8];
  Key key0;
  Key key1;
  char pad_c8[0x150 - 0xc8];
  unsigned handles[2];
  Obj* RefreshSlotA();
};

// FUNCTION: 0072f0b0
Obj* Connect::RefreshSlotA() {
  int i = g_settings->flag != 0;
  Obj* o = Resolve(&g_HandleTable[handles[i] & 0xffff], handles[i]);
  if (!o) {
    o = Lookup(i ? key1 : key0);
    if (o)
      handles[i] = o->handle;
    else
      handles[i] = 0;
  }
  return o;
}
