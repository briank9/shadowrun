// STATUS: MATCH
// DOES: [Objects] Returns the placement (offset 0x90) of the given element, or of the main element of the object without one; virtual function 73 of Adept::Entity.
// Adept::Entity::vf49: if the argument is 0, resolves it via the sub-object at this+0x60; returns argument + 0x90.
struct EntitySub {
  int Resolve();
};

struct Entity {
  char pad_0[0x60];
  EntitySub sub_60;
  int vf49(int p);
};

// FUNCTION: 0052bf30
int Entity::vf49(int p) {
  if (p == 0) {
    p = sub_60.Resolve();
  }
  return p + 0x90;
}
