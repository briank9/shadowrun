// STATUS: MATCH
// DOES: [Menus] Copies the byte at offset 0xbc of the object to offset 0 of the given record and copies the 32-bit value at offset 0xc0 of the object to offset 0 of the second argument.
struct Src {
  char pad_0[0xbc];
  unsigned char f1;
  char pad_bd[3];
  unsigned f2;
  void Get(unsigned char* o1, unsigned* o2);
};
// FUNCTION: 00712040
void Src::Get(unsigned char* o1, unsigned* o2) {
  *o1 = f1;
  *o2 = f2;
}
