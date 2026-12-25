// STATUS: MATCH
// DOES: [Network] Sets the byte at offset 4 of the object to zero, copies 16 bytes from the given record (offset 0x44) to the object (offset 0x44) and returns the object.
struct Cp641 {
  char pad_0[4];
  unsigned char flag4;
  char pad_5[0x3f];
  int f44;
  int f48;
  int f4c;
  int f50;
  Cp641* CopyTail(const Cp641* s);
};
// FUNCTION: 00641040
Cp641* Cp641::CopyTail(const Cp641* s) {
  flag4 = 0;
  f44 = s->f44;
  f48 = s->f48;
  f4c = s->f4c;
  f50 = s->f50;
  return this;
}
