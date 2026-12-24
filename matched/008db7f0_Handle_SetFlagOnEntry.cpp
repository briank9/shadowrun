// STATUS: MATCH
// DOES: [Objects] Probably: Switches a flag on the model of an object on or off, used when an animation moves the object.
// NAME: sr::Object::SetModelFlag208
struct Cls;
struct Type { bool IsA(Cls* c); };
extern Cls* g_1279330;
extern __int64 g_1277b08;
struct Obj {
  char pad_0[0x8];
  Type* type;
  char pad_c[0x208 - 0xc];
  bool b208;
  char pad_209[7];
  __int64 id;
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

struct Self {
  char pad_0[0x60];
  unsigned h;   // +0x60
  void Handle_SetFlagOnEntry(bool b);
};

// FUNCTION: 008db7f0
void Self::Handle_SetFlagOnEntry(bool b)
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  if (o && o->type->IsA(g_1279330) && o->id != g_1277b08) o->b208 = b;
}
