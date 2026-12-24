// STATUS: MATCH (family_3: owner read through a join `o ? o : o` takes it out of the eax/ecx/edx round robin, shifting the later vcall/lea registers by one)
// DOES: [Objects] Starts to load what an object needs and lets the world wait for it.
// NAME: Adept::Entity::StartLoading
struct RefObj { int f0; int f4; };
struct Ref {
  RefObj* p;
  ~Ref();   // 0x489250
};

struct Parent {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11();
  virtual void Attach(const Ref& r);   // +0x48
  int pad_4[0x20];
  unsigned flags;                // +0x84
};

struct HandleEntry { Parent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Parent* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Parent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline Parent* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct SegArray {
  void PushBack(const int& v);   // 0x476050
};

void Entity_Callback();   // 0x529f50
Ref Obj_AllocInitFourFields(int a, void (*fn)(), void* obj, int b, int c);  // 0x447bb0

namespace Adept { struct Entity; }
struct Manager {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15();
  virtual void Notify(void* e);   // +0x58
};
extern Manager* g_manager;
inline Manager* Mgr() { return g_manager; }
extern int g_localOwner;

namespace Adept {
struct EntityV {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
  virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37();
  virtual void v38();
  virtual void Finish();   // +0xe4
};
struct Entity : EntityV {
  int pad_4[9];
  unsigned flags;     // +0x28
  int pad_2c[2];
  SegArray list;      // +0x34
  int pad_38[9];
  int owner;          // +0x5c
  Hnd hParent;   // +0x60
  int pad_64[5];
  int state;          // +0x78
  bool IsLocal() const { int o = owner; return (o ? o : o) == g_localOwner; }
  bool IsStateOne() { if (state == 1) return true; return false; }
  __forceinline void Link(Parent* p) {
    Ref r(Obj_AllocInitFourFields(0, Entity_Callback, this, 0, 0));
    SegArray* l = &list;
    if (r.p) l->PushBack(r.p->f4 + 0);
    p->Attach(r);
  }
  void vf1C();
  void vfE4();
};


// FUNCTION: 0052c2a0
void Entity::vf1C()
{
  flags |= 0x10;
  if (IsLocal() && !IsStateOne())
    Mgr()->Notify(this);
  Parent* p = hParent.Get();
  if (p && (p->flags & 0x300) == 0) {
    Link(p);
  }
  if (!IsStateOne())
    Finish();
}
}
