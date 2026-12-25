// STATUS: MATCH
// DOES: [Network] Creates a record of an empty 64-byte buffer and two values.
void Base6416(void* self, int z, int sz);
struct Obj6416b {
  char pad[0x40];
  int a40;
  int a44;
  Obj6416b& Init(int p1, int p2);
};
// FUNCTION: 00653ad0
Obj6416b& Obj6416b::Init(int p1, int p2) {
  Base6416(this, 0, 0x40);
  a40 = p2;
  a44 = p1;
  return *this;
}
