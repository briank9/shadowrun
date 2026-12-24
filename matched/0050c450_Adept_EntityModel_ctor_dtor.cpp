// STATUS: MATCH
// DOES: [Data] Destroys the settings of an object kind.
// NAME: Adept::Entity::Model::~Model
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

namespace Adept {
struct ComponentModel {
  virtual ~ComponentModel();                                    // 0x50c930
  char pad_4[0x58];
};
struct EntityModel : ComponentModel {
  unsigned handle_5c;
  virtual ~EntityModel();
};

// FUNCTION: 0050c450
EntityModel::~EntityModel() {
  Releasable* o = ResolveH2(&g_HandleTable[handle_5c & 0xffff], handle_5c);
  if (o != 0) o->Release();
}
}
