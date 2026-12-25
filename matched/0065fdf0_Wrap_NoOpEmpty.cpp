// STATUS: MATCH
// DOES: [Core] Does nothing; only passes on the call to an empty function.
// FUNCTION: 0065fdf0
struct Sub {
  void NoOp_EmptyFunction();
};

struct Outer {
  char pad_0[0x410];
  Sub field_410;
  void Wrap_NoOpEmpty();
};

void Outer::Wrap_NoOpEmpty() {
  field_410.NoOp_EmptyFunction();
}
