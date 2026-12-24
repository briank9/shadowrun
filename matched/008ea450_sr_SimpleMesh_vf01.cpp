// STATUS: MATCH
// DOES: [Map] Loads a simple map mesh.
// NAME: sr::SimpleMesh::Load
// sr::SimpleMesh::vf01 (Load): base Component load with the class index looked up in the global table, then
// (record count <= 0) reads a 0x30-byte transform, resets the owner's mesh object, creates the mesh from the
// stream, keeps its handle at +0x34 and hands it the transform.
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);               // slot 6 (0x18)
};

struct Rec {
  char pad_0[0xc];
  int count;                                         // +0xc
};

struct Finder { int v; int Table_FindIndexBinary(unsigned* key, void* table); };   // 0x48dec0
extern void* DAT_0195a0e4;
extern void* DAT_012799bc;

struct Xform { float m[12]; };

struct MeshObj {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04(); virtual void s05();
  virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
  virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f(); virtual void s10(); virtual void s11();
  virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
  virtual void SetXform(Xform* x);                   // 0x58
  virtual void SetIndex(int i);                      // 0x5c
  unsigned handle;                                   // +0x4
};

struct Res {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual void Reset(int a);                         // 0xc
  int field_4;                                       // +0x4
};

MeshObj* __cdecl Serial_CreateObjectFromClass(Res* s, Rec* h, int n, void* cls);   // 0x46dfc0

struct Owner {
  char pad_0[0x50];
  Res* res;                                          // +0x50
};

struct Handle {
  unsigned h;
  Owner* Get();                                      // 0x8ea350
};

namespace Adept { struct Component {
  void vf01(Stream* s, int id, Rec* r);              // 0x52eec0
  char pad_0[0x1c];
}; }

namespace sr {
struct SimpleMesh : Adept::Component {
  Handle owner;                                      // +0x1c
  char pad_20[0x14];
  unsigned meshHandle;                               // +0x34
  void vf01(Stream* s, unsigned* id, Rec* r);
};

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a0e4); }

// FUNCTION: 008ea450
void SimpleMesh::vf01(Stream* s, unsigned* id, Rec* r) {
  __declspec(align(16)) Xform x;
  Adept::Component::vf01(s, MapId(id), r);
  if (r->count > 0) return;
  meshHandle = 0;
  Owner* o = owner.Get();
  s->Read(&x, 0x30);
  Res* res = o->res;
  res->Reset(0);
  res->field_4 = -20;
  MeshObj* m = Serial_CreateObjectFromClass(res, r, 4, DAT_012799bc);
  if (m)
    meshHandle = m->handle;
  else
    meshHandle = 0;
  m->SetXform(&x);
  m->SetIndex(-1);
}
}
