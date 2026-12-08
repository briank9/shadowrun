// STATUS: 74.5% only diff: original loads the resolved parent into eax, tests it there and copies it to ecx (mov ecx,eax); ours keeps it in ecx (tried ~20 shapes: out-params, Active() helpers, Hnd::Get, explicit resolve, LTCG)
// Adept::Entity::vf1B: unregister from the manager (twice if owned by the local owner), clear flags 0x30, then
// tell the parent (resolved through the handle table) if it has flag 0x300 set.
struct Entity;
struct Mgr {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
  virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
  virtual void Remove(Entity* e);      // +0x5c
  virtual bool Contains(Entity* e);    // +0x60
};
extern Mgr* DAT_01279074;
extern int DAT_012790c4;

struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
  virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f(); virtual void v10(); virtual void v11();
  virtual void v12();
  virtual void OnChildChanged();       // +0x4c
  char pad_4[0x80];
  unsigned flags;                      // +0x84
};
struct Obj;
__forceinline bool Active(Obj* p);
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

__forceinline bool Active(Obj* p) { if (p && (p->flags & 0x300)) return true; return false; }
struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
namespace Adept {
struct Entity {
  char pad_0[0x28];
  unsigned flags;                      // +0x28
  char pad_2c[0x30];
  int owner;                           // +0x5c
  Hnd hParent;                         // +0x60
  void vf1B();
};
}

// FUNCTION: 00529e90 ?vf1B@Entity@Adept@@QAEXXZ
void Adept::Entity::vf1B() {
  if (DAT_01279074->Contains((::Entity*)this))
    DAT_01279074->Remove((::Entity*)this);
  if (owner == DAT_012790c4 && DAT_01279074->Contains((::Entity*)this))
    DAT_01279074->Remove((::Entity*)this);
  Obj* p = hParent.Get();
  bool b = Active(p);
  flags &= ~0x30u;
  if (b) p->OnChildChanged();
}
