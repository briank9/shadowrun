// STATUS: MATCH
// DOES: [Objects] Notes in an order which object it comes from.
// NAME: sr::OrderFormObject::SetSource
struct Obj {
    struct Methods {
        void *pad[0x98 / 4];
        Obj *(__thiscall *Query)(Obj *);
    } *methods;
    unsigned handle;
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

struct Owner {
    char pad[0x60];
    unsigned secondary, primary;
    void SetRef(Obj *);
};

// FUNCTION: 008de5f0
void Owner::SetRef(Obj *param) {
    if (param) primary = param->handle;
    else primary = 0;
    Obj *obj = Resolve(&g_HandleTable[primary & 0xffff], primary);
    Obj *result = obj->methods->Query(obj);
    if (result) secondary = result->handle;
    else secondary = 0;
}
