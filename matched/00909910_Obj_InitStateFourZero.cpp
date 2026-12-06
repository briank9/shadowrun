// STATUS: MATCH
struct Obj {
  char pad_0[0x180];
  int field_180;
  float field_184;
  void InitStateFourZero();
};

// FUNCTION: 00909910
void Obj::InitStateFourZero() {
  field_180 = 4;
  field_184 = 0.0f;
}
