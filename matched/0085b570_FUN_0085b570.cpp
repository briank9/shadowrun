// STATUS: MATCH
struct Obj {
  char pad_0[0x60];
  int f_60;
};

struct Ref {
  Obj* o;
};

// FUNCTION: 0085b570
int FUN_0085b570(Ref* a, Ref* b) {
  return b->o->f_60 - a->o->f_60;
}
