// STATUS: MATCH
struct Obj {
  char pad_0[0x60];
  int field_60;
  void SetLinkedPtr60(const int* p);
};

// FUNCTION: 00863430
void Obj::SetLinkedPtr60(const int* p) {
  if (p != 0) {
    field_60 = p[1];
    return;
  }
  field_60 = 0;
}
