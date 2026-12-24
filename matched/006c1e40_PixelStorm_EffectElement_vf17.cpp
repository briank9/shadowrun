// STATUS: MATCH
// DOES: [Effects] Passes marks on to the graphics part of an effect and brings its place up to date.
// NAME: PixelStorm::EffectElement::SetFlagsOnAll
struct Tree { bool Tree_IsAncestorOf(int); };
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22();
  virtual void V(int);
};
struct TObj { char pad[8]; Tree* tree; };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern int g_treeRoot;

template<class T>
__forceinline T* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return (T*)e.obj;
  return 0;
}

struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Mat43 {
  Vec3 r0, r1, r2, t;
};
struct Quat {
  float x, y, z, w;
  void FromMatrix(const Mat43* m);
};

namespace Adept {
struct DecalManager {
  void vf17(int a);
};
}

namespace PixelStorm {
struct EffectElement : Adept::DecalManager {
  char pad_0[0x40];
  Vec3 pos;          // 0x40
  char pad_4c[4];
  Quat rot;          // 0x50
  char pad_60[0x30];
  Mat43 mat;         // 0x90
  unsigned* handles; // 0xc0
  int count;         // 0xc4
  char pad_c8[8];
  unsigned h;        // 0xd0
  void vf17(int a);
};

// FUNCTION: 006c1e40
void EffectElement::vf17(int a)
{
  Adept::DecalManager::vf17(a);
  bool found = false;
  int n = count;
  for (int i = 0; i < n; i++) {
    unsigned* ph = &handles[i];
    TObj* o = Resolve<TObj>(&g_HandleTable[*ph & 0xffff], *ph);
    if (o && o->tree->Tree_IsAncestorOf(g_treeRoot)) found = true;
  }
  if (!found) {
    __declspec(align(16)) Mat43 m;
    m.r0 = mat.r0; m.r1 = mat.r1; m.r2 = mat.r2; m.t = mat.t;
    pos = m.t;
    rot.FromMatrix(&m);
  }
  Obj* o = Resolve<Obj>(&g_HandleTable[h & 0xffff], h);
  if (o) o->V(a);
}
}
