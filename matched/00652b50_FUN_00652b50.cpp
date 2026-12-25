// STATUS: MATCH
// DOES: [Network] Reads a network address from a message: 32 bits of the user number (offset 0x48) and 16 bits of the port (offset 0x44).
struct Item52 {
  char p0[4];
  unsigned char b4;
  char p1[0x44 - 5];
  int f44;
  int f48;
};
struct Owner52 {
  void H1(void* p);
  void H2(void* p);
  void Fn(Item52* it);
};
// FUNCTION: 00652b50
void Owner52::Fn(Item52* it) {
  H1(&it->f48);
  H2(&it->f44);
  it->b4 = 0;
}
