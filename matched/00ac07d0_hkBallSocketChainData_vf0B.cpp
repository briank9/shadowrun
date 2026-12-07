// STATUS: MATCH
struct Getter {
  char pad_0[0x1c];
  int field_1c;
  int ReturnField1C();
};

// FUNCTION: 00ac07d0
int Getter::ReturnField1C() {
  return field_1c;
}
