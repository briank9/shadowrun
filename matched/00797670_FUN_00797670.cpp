// STATUS: MATCH
// DOES: [Camera] Sets the byte at offset 0x1a8 of the object to 1; used by sr::srCinema::StartShot.
struct Obj {
  char pad_0[0x1a8];
  unsigned char field_1a8;
  void FUN_00797670();
};

// FUNCTION: 00797670
void Obj::FUN_00797670() {
  this->field_1a8 = 1;
}
