// STATUS: MATCH
// DOES: [Objects] Moves the model of an object to a new place and keeps the old position.
// NAME: Adept::Entity::SetTransform
// Adept::Entity::vf24: resolves the entity's handle (+0x60), copies its position (+0x40) to +0x78, then hands the
// argument to it depending on the entity's flag bits (+0x28) and the type of the resolved object.
struct Vec3 {
  float x, y, z;
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct TypeInfo {
  bool IsA(void* t);                             // 0x488ca0
};
extern void* g_Type1279b34;
extern void* g_Type12799bc;

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual void vf22(int a);                      // +0x58
  int pad_4;
  TypeInfo* type;                                // +0x08
  char pad_c[0x34];
  Vec3 pos;                                      // +0x40
  char pad_4c[0x2c];
  Vec3 pos2;                                     // +0x78
  void Apply(int a);                             // 0x401636
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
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

namespace Adept {
struct Entity {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void vf24(int a);
  virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45();
  virtual void vf46(int a, int b);               // +0xb8
  char pad_4[0x24];
  unsigned flags;                                // +0x28
  char pad_2c[0x34];
  unsigned h;                                    // +0x60
};

// FUNCTION: 0052b1a0
void Entity::vf24(int a) {
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  o->pos2 = o->pos;
  if ((flags & 0xc0) == 0x40) {
    o->vf22(a);
    flags |= 4;
    vf46(0, -1);
  } else if (o->type->IsA(g_Type1279b34)) {
    o->Apply(a);
    flags |= 0x84;
  } else if (o->type->IsA(g_Type12799bc)) {
    o->vf22(a);
    flags |= 0x84;
  }
}
}
