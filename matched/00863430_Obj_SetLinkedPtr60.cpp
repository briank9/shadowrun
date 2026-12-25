// STATUS: MATCH
// DOES: [Weapons] Stores a reference to an object at offset 0x60: the number at offset 4 of the given object, or zero when there is none; used by sr::Weapon::Load.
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
