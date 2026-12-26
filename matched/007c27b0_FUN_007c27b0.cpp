// STATUS: MATCH
// DOES: [Camera] Stores a reference to the object to look at (offset 0x80), or none, and sets the view back.
struct Obj {
  char pad_0[0x80];
  int field_80;
  void Refresh_007c1330();
  void SetFieldFromNodeOrNull(const int* p);
};

// FUNCTION: 007c27b0
void Obj::SetFieldFromNodeOrNull(const int* p) {
  if (p != 0) {
    field_80 = p[1];
    Refresh_007c1330();
    return;
  }
  field_80 = 0;
  Refresh_007c1330();
}
