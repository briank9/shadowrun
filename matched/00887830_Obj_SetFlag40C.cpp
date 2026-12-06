// STATUS: MATCH
struct Obj {
  char pad_0[0x40c];
  unsigned char field_40c;
  void Obj_SetFlag40C();
};

// FUNCTION: 00887830
void Obj::Obj_SetFlag40C() {
  this->field_40c = 1;
}
