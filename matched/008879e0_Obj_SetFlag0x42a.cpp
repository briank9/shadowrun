// STATUS: MATCH
struct Obj {
  char pad_0[0x42a];
  unsigned char field_42a;
  void Obj_SetFlag0x42a();
};

// FUNCTION: 008879e0
void Obj::Obj_SetFlag0x42a() {
  this->field_42a = 1;
}
