// STATUS: MATCH
struct Sub {
  void ResetStateFlags(int);
};

struct Obj {
  char pad_0[0x4c];
  int field_4c;
  char pad_50[4];
  Sub field_54;
  void ResetSubstateField();
};

// FUNCTION: 00872f90
void Obj::ResetSubstateField() {
  field_54.ResetStateFlags(1);
  field_4c = 0;
}
