// STATUS: MATCH
// DOES: [AI] Hands a number to the object at offset 0x1d8, which stores it and marks it as new.
struct Target1d8 {
  void Set(float v);
};

struct Wrap {
  char pad_0[0x1d8];
  Target1d8* field_1d8;
  void Wrap_ObjSetPendingValueFlag(float v);
};

// FUNCTION: 005bdd70
void Wrap::Wrap_ObjSetPendingValueFlag(float v) {
  field_1d8->Set(v);
}
