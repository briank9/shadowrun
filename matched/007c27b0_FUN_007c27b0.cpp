// STATUS: MATCH
struct Obj {
  char pad_0[0x80];
  int field_80;
  void Refresh();
  void SetFieldFromNodeOrNull(const int* p);
};

// FUNCTION: 007c27b0
void Obj::SetFieldFromNodeOrNull(const int* p) {
  if (p != 0) {
    field_80 = p[1];
    Refresh();
    return;
  }
  field_80 = 0;
  Refresh();
}
