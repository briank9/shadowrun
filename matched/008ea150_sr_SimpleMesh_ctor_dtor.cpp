// STATUS: MATCH
// DOES: [Map] Destroys a simple map mesh.
// NAME: sr::SimpleMesh::~SimpleMesh
struct Releasable {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};

struct HandleEntry { Releasable* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Releasable* ResolveH2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Releasable* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct SimpleMeshBase {
  virtual ~SimpleMeshBase();                                    // 0x52ebd0
  char pad_4[0x30];
};
struct SimpleMesh : SimpleMeshBase {
  unsigned handle_34;
  virtual ~SimpleMesh();
};

// FUNCTION: 008ea150
SimpleMesh::~SimpleMesh() {
  Releasable* o = ResolveH2(&g_HandleTable[handle_34 & 0xffff], handle_34);
  if (o != 0) o->Release();
}
}
