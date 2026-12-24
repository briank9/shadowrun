// STATUS: MATCH
// DOES: [Map] Loads the world: two resources of the level and the list of its objects.
// NAME: Adept::World::Load
// gaia World::vf01-style loader: base Entity::vf01, two node resources (+0x9c, +0x98), then the entity list added to the +0x9c root
struct Table;
extern Table* g_worldTable;      // 0x012790c0
struct ClassData;
extern ClassData* g_nodeClass;   // 0x01279210
struct EntityClass;
extern EntityClass* g_entityTable;     // 0x01279618

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0
};

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Key { unsigned lo, hi; };

struct Resource {
  virtual ~Resource();                       // 0x00489820
  int d[13];
  Resource(const Key& k, int mode, int arg); // 0x00489c90
};

struct WorldRes {
  char pad_0[0x68];
  Key key0;         // +0x68
  Key key1;         // +0x70
};

struct ResHandle {
  unsigned h;
  WorldRes* Resolve();  // 0x004f14e0
};

struct Node { int f0; unsigned id; };
Node* __cdecl Serial_CreateObjectFromClass(Resource* r, Ctx* ctx, int n, ClassData* cd);  // 0x0046dfc0

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
struct Entity;
struct Root {
  V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) V4(7)
  virtual void v80(); virtual void v84(); virtual void v88();
  virtual void Add(Entity* e);   // +0x8c
};

struct NodeHandle {
  unsigned h;
  void Set(Node* n) { if (n) h = n->id; else h = 0; }
  Root* Get();          // 0x004eb140
};

Entity* __cdecl Archive_ReadPolymorphicObject(Stream* s, Ctx* ctx, int a, int b, EntityClass* cd);  // 0x0052a950

struct EntityBase {
  int pad_0[7];
  ResHandle res;        // +0x1c
  int pad_20[30];
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0052a710
};

struct World : EntityBase {
  NodeHandle h98;       // +0x98
  NodeHandle h9c;       // +0x9c
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 004f16b0
void World::vf01(Stream* s, const Id& id, Ctx* c)
{
  EntityBase::vf01(s, Id(id, g_worldTable), c);
  if (c->count <= 0) {
    {
      WorldRes* w = res.Resolve();
      Resource r0(w->key0, 1, 1);
      h9c.Set(Serial_CreateObjectFromClass(&r0, c, 4, g_nodeClass));
      Resource r1(w->key1, 1, 1);
      h98.Set(Serial_CreateObjectFromClass(&r1, c, 4, g_nodeClass));
    }
    int n;
    s->Read(&n, 4);
    Root* root = h9c.Get();
    for (int i = 0; i < n; i++) {
      Entity* e = Archive_ReadPolymorphicObject(s, c, 0, 0, g_entityTable);
      root->Add(e);
    }
  }
}
