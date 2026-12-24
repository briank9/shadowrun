// STATUS: MATCH
// DOES: [Animation] Tells the reload and strike animations in all transitions which character they belong to.
// NAME: sr::WeaponAnimStateEngine::SetCharacterInTransitions
extern int g_typeA;   // 0x1959e5c
extern int g_typeB;   // 0x1959e54
extern int g_typeC;   // 0x12779cc
extern int g_typeD;   // 0x12779ec

struct Node { bool IsAncestorOf(int t); };   // 0x488ca0
struct Target {
  int pad_0;
  int id;               // +0x04
  char pad_8[0x47c - 8];
  char sub47c[0xd68 - 0x47c];   // +0x47c
  char subd68[4];       // +0xd68
};
struct Obj;
struct Link { int pad_0; int pad_4; Obj* obj; };
struct Obj {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
  virtual void Set78(void* p);                    // 0x78
  virtual void v1f(); virtual void v20(); virtual void v21();
  virtual void Set88(void* p, int a, int b);      // 0x88
  Node* type;           // +0x04
  Link* links[5];       // +0x08
  int nLinks;           // +0x1c
  int pad_20;
  int pad_24;
  bool f28;             // +0x28
  char pad_29[3];
  int f2c;              // +0x2c
  bool f30;             // +0x30
  char pad_31[3];
  int f34;              // +0x34
  Obj* f38;             // +0x38
};
struct Scene {
  char pad_0[0x3c];
  Obj** children;       // +0x3c
  int count;            // +0x40
  char pad_44[0xf8 - 0x44];
  bool flag;            // +0xf8
  void ApplyPointerToChildren(Target* t);
};

// FUNCTION: 008c2ec0
void Scene::ApplyPointerToChildren(Target* t) {
  for (int i = 0; i < count; i++) {
    Obj* c = children[i];
    if (c == 0) continue;
    if (c->f34 == 0x13) {
      c->f38->Set78(t->sub47c);
    } else if (c->f34 == 0x17) {
      c->f38->Set78(t->sub47c);
    } else if (c->f34 == 0x14) {
      Obj* p = c->f38;
      if (p && p->type->IsAncestorOf(g_typeD))
        p->Set88(t->subd68, 0, 0);
    }
    Obj* o = c->f38;
    if (o == 0) continue;
    if (o->type->IsAncestorOf(g_typeA)) {
      if (t) o->f34 = t->id; else o->f34 = 0;
      if (flag) o->f30 = true;
    } else if (o->type->IsAncestorOf(g_typeB)) {
      if (t) o->f2c = t->id; else o->f2c = 0;
      if (flag) o->f28 = true;
    } else if (o->type->IsAncestorOf(g_typeC)) {
      for (int j = 0; j < o->nLinks; j++) {
        Obj* l = o->links[j]->obj;
        if (l && l->type->IsAncestorOf(g_typeA)) {
          if (t) l->f34 = t->id; else l->f34 = 0;
        }
      }
    }
  }
}
