// STATUS: MATCH
// DOES: [Animation] Sets the kind of close combat for all strike animations of the weapon.
// NAME: sr::WeaponAnimStateEngine::SetStrikeMode
extern int DAT_01959e5c;
extern int DAT_012779cc;

struct TypeInfo { bool IsA(int t); };   // 0x488ca0
struct Obj;
struct Child { char pad_0[8]; Obj* obj; };
struct Obj {
  void* vt;
  TypeInfo* type;      // +0x4
  Child* items[5];     // +0x8
  int count;           // +0x1c
  char pad_20[0x4];
  Obj* f24;            // +0x24
  char pad_28[0xc];
  int kind;            // +0x34
  Obj* f38;            // +0x38
  Obj* F38() { return f38; }
};
struct Owner {
  char pad_0[0x2c];
  Obj** a;   // +0x2c
  int na;    // +0x30
  char pad_34[8];
  Obj** b;   // +0x3c
  int nb;    // +0x40
  void Propagate(Obj* v);
};

// FUNCTION: 008c2610
void Owner::Propagate(Obj* v)
{
  for (int i = 0; i < na; i++) {
    Obj* e = a[i];
    if (e != 0) {
      Obj* o = e->f24;
      if (o != 0) {
        if (o->type->IsA(DAT_01959e5c)) {
          o->f38 = v;
        } else if (o->type->IsA(DAT_012779cc)) {
          for (int j = 0; j < o->count; j++) {
            Obj* c = o->items[j]->obj;
            if (c != 0 && c->type->IsA(DAT_01959e5c))
              c->f38 = v;
          }
        }
      }
    }
  }
  for (int i = 0; i < nb; i++) {
    Obj* e = b[i];
    if (e != 0 && e->kind == 0x12 && e->F38() != 0) {
      if (e->F38()->type->IsA(DAT_01959e5c)) {
        e->F38()->f38 = v;
      } else if (e->F38()->type->IsA(DAT_012779cc)) {
        Obj* o = e->F38();
        for (int j = 0; j < o->count; j++) {
          Obj* c = o->items[j]->obj;
          if (c != 0 && c->type->IsA(DAT_01959e5c))
            c->f38 = v;
        }
      }
    }
  }
}
