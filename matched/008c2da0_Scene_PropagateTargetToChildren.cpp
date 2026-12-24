// STATUS: MATCH
// DOES: [Animation] Tells the reload and strike animations in all states which character they belong to.
// NAME: sr::WeaponAnimStateEngine::SetCharacterInStates
extern int g_typeA;   // 0x1959e5c
extern int g_typeB;   // 0x1959e54
extern int g_typeC;   // 0x12779cc

struct Node { bool IsAncestorOf(int t); };
struct Target { int pad_0; int id; };
struct Obj;
struct Link { int pad_0; int pad_4; Obj* obj; };
struct Obj {
  int pad_0;
  Node* type;           // +0x04
  Link* links[5];       // +0x08
  int nLinks;           // +0x1c
  int pad_20;
  Obj* inner;           // +0x24
  bool f28;             // +0x28
  char pad_29[3];
  int f2c;              // +0x2c
  bool f30;             // +0x30
  char pad_31[3];
  int f34;              // +0x34
};
struct Scene {
  char pad_0[0x2c];
  Obj** children;       // +0x2c
  int count;            // +0x30
  char pad_34[0xf8 - 0x34];
  bool flag;            // +0xf8
  void PropagateTargetToChildren(Target* t);
};

// FUNCTION: 008c2da0
void Scene::PropagateTargetToChildren(Target* t) {
  for (int i = 0; i < count; i++) {
    Obj* c = children[i];
    if (c == 0) continue;
    Obj* o = c->inner;
    if (o == 0) continue;
    if (o->type->IsAncestorOf(g_typeA)) {
      if (t) o->f34 = t->id; else o->f34 = 0;
      if (flag) o->f30 = true;
    }
    if (o->type->IsAncestorOf(g_typeB)) {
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
