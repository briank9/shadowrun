// STATUS: MATCH
struct Obj {
  int field_0;
  void ClearDword();
};

// FUNCTION: 00bd96b0
void Obj::ClearDword() {
  field_0 = 0xffffffd1;
}
