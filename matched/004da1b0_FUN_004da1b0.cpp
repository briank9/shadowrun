// STATUS: MATCH (automatch: twin of 00a4c500)
struct Getter {
  char pad_0[0x1c];
  int field_1c;
  int ReturnField1C();
};

// FUNCTION: 004da1b0
int Getter::ReturnField1C() {
  return field_1c;
}
