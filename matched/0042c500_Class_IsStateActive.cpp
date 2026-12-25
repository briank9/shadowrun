// STATUS: MATCH
// DOES: [Network] Returns whether the state at offset 0xf60 of the object is neither 0 nor 1.
struct Class {
  char pad_0[0xf60];
  int field_f60;
  int IsStateActive();
};

// FUNCTION: 0042c500
int Class::IsStateActive() {
  if (field_f60 == 0 || field_f60 == 1) {
    return 0;
  }
  return 1;
}
