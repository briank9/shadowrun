// STATUS: MATCH
// DOES: [Objects] Returns a value from the settings of the object (+0x9c).
// NAME: sr::Object::GetSetting9C
struct Obj {
  char pad_0[0x9c];
  float f;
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

namespace sr {
struct Biped {
  char pad_0[0x1c];
  unsigned h;   // +0x1c
  float vf7D();
};

// FUNCTION: 008dcef0
float Biped::vf7D()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return o->f;
}
}
