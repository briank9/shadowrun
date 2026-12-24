// STATUS: MATCH
// DOES: [Physics] Asks a character that touches an item whether he can take it, and refuses the contact otherwise.
// NAME: PickupListener::OnEnter
// PickupListener::vf00: decides whether a pickup event is refused (e->refused = 1).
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
  virtual void v32();
  virtual bool CanPickup(struct TypeObj* t);   // +0xcc
};

struct CompRef { Component* comp; int extra; };

struct Entity {
  CompRef FindComponent(int id);
};

struct ClassDesc;
struct TypeNode {
  bool IsA(ClassDesc* d);
};
struct TypeObj {
  char pad_0[8]; TypeNode* node;
  bool HasValidHandle();      // 0x88e160
  bool EntryIsValid();        // 0x8d0e10
  bool CanActivate();         // 0x8d1180
};

TypeObj* Check_MatchTypeAndDispatch(int target);
extern ClassDesc* g_classA;
extern ClassDesc* g_classB;
extern ClassDesc* g_classC;

struct Hnd { int v; };
struct Event { Entity* source; Hnd target; int refused; };

struct PickupListener {
  void vf00(Event* e);
};

// FUNCTION: 008c9e40
void PickupListener::vf00(Event* e) {
  TypeObj* t = Check_MatchTypeAndDispatch(e->target.v);
  if (t) {
    CompRef r = e->source->FindComponent(7);
    bool ok;
    if (t->node->IsA(g_classA)) {
      if (t->HasValidHandle()) goto refuse;
      ok = r.comp->CanPickup(t);
    } else {
      if (t->node->IsA(g_classB)) {
        if (t->EntryIsValid()) goto refuse;
        if (!t->CanActivate()) { e->refused = 1; return; }
      } else if (!t->node->IsA(g_classC)) {
        return;
      }
      ok = r.comp->CanPickup(t);
    }
    if (ok) return;
  }
refuse:
  e->refused = 1;
}
