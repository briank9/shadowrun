// STATUS: MATCH
// DOES: [Weapons] Copies the stored positions of the body parts to the three models of a weapon.
// NAME: sr::Weapon::CopyPosesToModels
// Obj_CopyBlocksToTargets: for three handles, resolves the target object, notifies the manager, copies the
// 0x30-byte float blocks 1..count-1 into the target's block array when allowed, sets a dirty flag and
// calls the target's update virtual.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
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

struct Block {
  float f[12];
  Block& operator=(const Block& o) {
    f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3];
    f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7];
    f[8] = o.f[8]; f[9] = o.f[9]; f[10] = o.f[10]; f[11] = o.f[11];
    return *this;
  }
};

struct Tree { bool IsAncestorOf(Tree* p); };   // 0x488ca0
extern Tree* g_1279334;

#define V1(n) virtual void n();
#define V10(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7) V1(n##8) V1(n##9)
struct Obj {
  V10(a) V10(b) V1(c0) V1(c1) V1(c2)
  virtual void Update(int a);   // +0x5c
  void* pad_4;
  Tree* tree;                   // +0x08
  char pad_c[0x84 - 0xc];
  unsigned flags;               // +0x84
  char pad_88[0x260 - 0x88];
  Block* blocks;                // +0x260
};

struct Mgr {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual void Notify(Obj* o);  // +0xc
};
extern Mgr* g_12799ac;

struct BlockArr { Block* data; int a; int b; };

struct Unit {
  char pad_0[0x60];
  unsigned h0;                  // +0x60
  char pad_64[0x3f4 - 0x64];
  unsigned h1;                  // +0x3f4
  unsigned h2;                  // +0x3f8
  char pad_3fc[0x4e0 - 0x3fc];
  int count;                    // +0x4e0
  BlockArr arr0;                // +0x4e4
  BlockArr arr1;                // +0x4f0
  BlockArr arr2;                // +0x4fc
  void CopyBlocksToTargets();
  __forceinline void Apply(unsigned& h, BlockArr& arr) {
    Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
    if (o) {
      g_12799ac->Notify(o);
      if (o->tree->IsAncestorOf(g_1279334)) {
        for (int i = 1; i < count; i++)
          o->blocks[i] = arr.data[i];
      }
      o->flags |= 2;
      o->Update(-1);
    }
  }
};

// FUNCTION: 008887b0
void Unit::CopyBlocksToTargets()
{
  Apply(h0, arr0);
  Apply(h1, arr1);
  Apply(h2, arr2);
}
