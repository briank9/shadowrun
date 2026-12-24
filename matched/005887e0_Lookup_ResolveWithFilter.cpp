// STATUS: MATCH
// DOES: [Data] Returns the object that a script value stands for when it is of a wanted kind.
// NAME: gaia::ScriptValue::GetObjectOfKind
struct Unit;
struct Type {
  bool IsAncestorOf(Type *type);
};
extern Type *g_type;
struct Handle {
  Unit *Resolve();
};
struct Link {
  char pad[0x10];
  Handle handle;
};
struct Unit {
  char pad[8];
  Type *type;
  char pad_c[0x1d8 - 0xc];
  Link *link;
};
struct Lookup {
  Unit *GetOutputForMode(int mode);
  int Classify(Unit *unit);
  Unit *ResolveWithFilter(int mode, int filter);
};

// FUNCTION: 005887e0
Unit *Lookup::ResolveWithFilter(int mode, int filter) {
  Unit *unit = GetOutputForMode(mode);
  if (!unit)
    return 0;
  if (unit->type->IsAncestorOf(g_type) && filter == 1)
  {
    Link *link = unit->link;
    return link->handle.Resolve();
  }
  return filter == Classify(unit) ? unit : 0;
}
