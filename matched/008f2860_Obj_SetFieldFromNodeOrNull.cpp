// STATUS: MATCH
struct Obj {
  char pad_0[0xc];
  int field_c;
  void SetFieldFromNodeOrNull(const int* p);
};

// FUNCTION: 008f2860
void Obj::SetFieldFromNodeOrNull(const int* p) {
  if (p != 0) {
    field_c = p[1];
    return;
  }
  field_c = 0;
}
