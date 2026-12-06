// STATUS: MATCH
struct Obj {
  char pad_0[0xc];
  int field_c;
  void Obj_IncrementCounter();
};

// FUNCTION: 0069d3b0
void Obj::Obj_IncrementCounter() {
  field_c += 1;
}
