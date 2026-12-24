// STATUS: MATCH
// DOES: [Rendering] Adds the textures of all detail versions of a shape to a list.
// NAME: Elemental::LOD::CollectTextures
// Elemental::LOD::vf10: sums child->vf16(arg) over all child handles (12-byte entries, handle at +0).
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual int Get(int a);
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(const unsigned* hp) {
  volatile HandleEntry* q = &g_HandleTable[*hp & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = *hp;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Child { unsigned handle; int a; int b; };

namespace Elemental {
struct LOD {
  char pad_0[0x70];
  Child* children;
  int count;
  int vf10(int arg);
};

// FUNCTION: 005717c0
int LOD::vf10(int arg) {
  int total = 0;
  for (int i = 0; i < count; i++) {
    total += Resolve(&children[i].handle)->Get(arg);
  }
  return total;
}
}
