// STATUS: MATCH
// DOES: [Core] Returns the float at offset 0x580 of the given object, or of the one behind the reference at offset 0x1c without one.
// Thiscall returning float: if the argument is 0, resolves it via the sub-object at this+0x1c; returns its field at +0x580.
struct Target {
  char pad_0[0x580];
  float field_580;
};

struct EntSub {
  Target* Resolve();
};

struct Ent {
  char pad_0[0x1c];
  EntSub sub_1c;
  float Get(Target* p);
};

// FUNCTION: 007aefd0
float Ent::Get(Target* p) {
  if (p == 0) {
    p = sub_1c.Resolve();
  }
  return p->field_580;
}
