// STATUS: MATCH
// DOES: [Core] Destroys the common part of an object that has a place in the world.
// NAME: Elemental::Element::~Element
struct Obj;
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

struct PtrArray {
  int d[5];
  void Clear() throw();
  ~PtrArray() { Clear(); }
};

struct Entity;
struct Registry {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void Remove(Entity* e);
};
extern Registry* g_registry;

struct PoolBase {
  int d[4];
  ~PoolBase();
};

struct Entity : PoolBase {
  unsigned h;        // +0x10
  PtrArray a;        // +0x14
  PtrArray b;        // +0x28
  int pad_3c[14];
  int id;            // +0x74
  void Unlink();
  ~Entity();
};

// FUNCTION: 005455d0
Entity::~Entity()
{
  if (id != -1) g_registry->Remove(this);
  if (Resolve(&g_HandleTable[h & 0xffff], h)) Unlink();
}
