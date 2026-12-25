// STATUS: MATCH
// DOES: [Camera] Sets the byte at offset 0x1a8 of the object to zero; used by sr::srCinema::StartShot and sr::srCinema::EndShot.
struct Obj {
  char pad_0[0x1a8];
  unsigned char field_1a8;
  void Class_ClearPendingFlag();
};

// FUNCTION: 00797680
void Obj::Class_ClearPendingFlag() {
  this->field_1a8 = 0;
}
