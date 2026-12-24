// STATUS: MATCH
// DOES: [Map] Moves a simple map mesh to a new place.
// NAME: sr::SimpleMesh::MoveTo
struct Obj {
    struct Methods {
        void *pad[0x58 / 4];
        void (__thiscall *Apply)(Obj *, int);
        void (__thiscall *Reset)(Obj *, int);
    } *methods;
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

struct StaticMesh {
    struct Methods {
        void *pad[0x50 / 4];
        void (__thiscall *Update)(StaticMesh *, int);
        void (__thiscall *Refresh)(StaticMesh *);
    } *methods;
    char pad[0x34 - 4];
    unsigned handle;
    void vf16(int, int);
};

// FUNCTION: 008ea2d0
void StaticMesh::vf16(int a, int b) {
    Obj *obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (obj) {
        obj->methods->Apply(obj, a);
        obj->methods->Reset(obj, -1);
        methods->Refresh(this);
        methods->Update(this, b);
    }
}
