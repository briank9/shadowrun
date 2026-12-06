// STATUS: MATCH
struct Obj {
  char pad_0[0x1a8];
  unsigned char field_1a8;
  void Class_ClearPendingFlag();
};

// FUNCTION: 00797680
void Obj::Class_ClearPendingFlag() {
  this->field_1a8 = 0;
}
