// STATUS: MATCH
// DOES: [Objects] Loads an object of the level: marks, place, state, team and model.
// NAME: Adept::Entity::Load
struct Table;
extern Table* g_entityTable;     // 0x01279618
struct ClassData;
extern ClassData* g_entClass;    // 0x012799bc

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Key { unsigned lo, hi; };

struct Resource {
  virtual ~Resource();
  virtual void s1(); virtual void s2();
  virtual void Open(int x);                  // +0xc
  int f4;
  int d[12];
  Resource(const Key& k, int mode, int arg); // 0x00489c90
};

struct RefObj {
  char pad_0[0x48];
  Key key;          // +0x48
  int f50;          // +0x50
};

struct HandleRef {
  unsigned h;
  RefObj* Resolve();  // 0x004eb190
};

struct Mat { float m[12]; };

struct Child {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15();
  virtual void Place(const Mat* m);  // +0x58
  unsigned h;       // +4
  int f8;
  void* owner;      // +0xc
};

Child* __cdecl Serial_CreateObjectFromClass(Resource* r, Ctx* ctx, int n, ClassData* cd);  // 0046dfc0
void* FUN_004e9230(Stream* s, int* out);

namespace Adept {
struct Component {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0052eec0
};
struct Entity : Component {
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  int pad_4[6];
  HandleRef res;    // +0x1c
  int pad_20[2];
  unsigned flags;   // +0x28
  unsigned id;      // +0x2c
  int f30;          // +0x30
  int pad_34[10];
  void* owner;      // +0x5c
  unsigned hParent; // +0x60
  Child* child;     // +0x64
  Entity* self;     // +0x68
  int pad_6c[2];
  int f74;          // +0x74
  int state;        // +0x78
  int prevState;    // +0x7c
  int key;          // +0x80
};

// FUNCTION: 0052a710
void Entity::vf01(Stream* s, const Id& i, Ctx* c)
{
  Component::vf01(s, Id(i, g_entityTable), c);
  if (c->count <= 0) {
    state = 0;
    owner = 0;
    f74 = 0;
    self = this;
    s->Read(&flags, 4);
    id = flags;
    hParent = 0;
    RefObj* r = res.Resolve();
    prevState = r->f50;
    if (!((unsigned char)(flags >> 19) & 1)) {
      __declspec(align(16)) Mat m;
      s->Read(&m, 0x30);
      Resource rs(r->key, 1, 1);
      Resource* prs = &rs;
      prs->Open(0);
      rs.f4 = -20;
      Child* p = Serial_CreateObjectFromClass(&rs, c, 4, g_entClass);
      if (child) { Child* t = p; p = child; child = t; }
      if (p) hParent = p->h;
      else hParent = 0;
      p->owner = this;
      p->Place(&m);
      flags |= 4;
    }
    s->Read(&prevState, 4);
    FUN_004e9230(s, &key);
    s->Read(&f30, 4);
  }
}
}
