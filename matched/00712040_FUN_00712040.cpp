// STATUS: MATCH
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
