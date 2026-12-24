// STATUS: MATCH
// DOES: [Physics] Tells a character that an item is no longer within his reach.
// NAME: PickupListener::OnLeave
// PickupListener::vf01: event handler. Asks a lookup service (g_game->+0x154->+0x6c, sub-object at +8) whether
// the event's (source+0x10, target) pair passes; if so resolves the target's type object, finds the source's
// component 7 and notifies it (vslot 0x34) when the type derives from one of two class descriptors.

struct BoolRes { bool ok; };

struct Lookup {
  virtual void s0();
  virtual BoolRes Query(int key, struct Hnd other);
};

struct LookupHolder { char pad_0[8]; Lookup lookup; };
struct Sys154 { char pad_0[0x6c]; LookupHolder* holder; };
struct Game { char pad_0[0x154]; Sys154* sys; };
extern Game* g_game;

struct Component {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
  virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
  virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
  virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33();
  virtual void OnPickup(struct TypeObj* t);
};

struct CompRef { Component* comp; int extra; };

struct Entity {
  CompRef FindComponent(int id);
};

struct ClassDesc;
struct TypeNode {
  bool IsA(ClassDesc* d);
};
struct TypeObj { char pad_0[8]; TypeNode* node; };

TypeObj* Check_MatchTypeAndDispatch(int target);
extern ClassDesc* g_classA;
extern ClassDesc* g_classB;

struct Hnd { int v; };
struct Event { Entity* source; Hnd target; };

struct PickupListener {
  void vf01(Event* e);
};

// FUNCTION: 008c9f10
void PickupListener::vf01(Event* e) {
  Lookup& l = g_game->sys->holder->lookup;
  int key = (int)e->source + 0x10;
  if (!l.Query(key, e->target).ok)
    return;
  TypeObj* t = Check_MatchTypeAndDispatch(e->target.v);
  if (t == 0)
    return;
  CompRef r = e->source->FindComponent(7);
  if (t->node->IsA(g_classA)) {
    r.comp->OnPickup(t);
    return;
  }
  if (t->node->IsA(g_classB))
    r.comp->OnPickup(t);
}
