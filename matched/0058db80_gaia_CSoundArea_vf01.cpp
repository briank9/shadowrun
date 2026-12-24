// STATUS: MATCH
// DOES: [Audio] Returns the sound settings of the area a listener is in, or standard ones.
// NAME: gaia::CSoundArea::GetSettings
struct Prop {
  int v;
  Prop() : v(0) {}
  ~Prop();
};
struct Obj {
  char pad_0[0xa0];
  Prop prop;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct CSoundArea {
  char pad_0[0x8];
  unsigned* entries_08;
  Prop* vf01(int i);
};

// FUNCTION: 0058db80
Prop* CSoundArea::vf01(int i) {
  static Prop s_default;
  unsigned* ph = &entries_08[i];
  Obj* o = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
  if (o != 0) return &o->prop;
  return &s_default;
}
}
