// STATUS: MATCH
// DOES: [Objects] Destroys an object of the level with everything that belongs to it.
// NAME: Adept::Entity::~Entity
// Adept::Entity dtor: decrements the global entity count, drains the +0x48 list, calls vf 0xd4 on the object
// behind handle +0x84 and vf 0x1c on the one behind +0x60, then members (+0x48 list, +0x34 array) and the base.
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void Release7();   // 0x1c
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
  V4(w08) V4(w0c) V4(w10) V4(w14) V4(w18) V4(w1c) V4(w20) V4(w24) V4(w28) V4(w2c) V4(w30)
  virtual void w34a();
  virtual void Vd4();   // 0xd4
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
extern int g_entityCount;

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


struct List {
  int d[4];
  void Clear();     // 0x481030
  void Destroy();   // 0x480fc0
  ~List() { Destroy(); }
};
struct PtrArray {
  int d[5];
  void Clear() throw();     // 0x4756d0
  ~PtrArray() { Clear(); }
};
struct Component {
  virtual ~Component();
  int pad_4[12];
};

namespace Adept {
struct Entity : Component {
  PtrArray m_34;
  List m_48;
  int pad_58[2];
  unsigned hParent;     // +0x60
  int pad_64[8];
  unsigned h84;         // +0x84
  virtual ~Entity();
};

// FUNCTION: 0052bc10
Entity::~Entity() {
  --g_entityCount;
  m_48.Clear();
  Obj* o = Resolve(&g_HandleTable[h84 & 0xffff], h84);
  if (o) o->Vd4();
  o = Resolve(&g_HandleTable[hParent & 0xffff], hParent);
  if (o) o->Release7();
}
}
