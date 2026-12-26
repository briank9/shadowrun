// STATUS: MATCH
// DOES: [Containers] Returns the address of the list entry chosen by the argument (48 bytes each, list at +0x1c of the object).
// FUNCTION: 00b46ea0
struct Pool {
  char pad_0[0x1c];
  char* data;
  int ElementAt48(int i);
};

int Pool::ElementAt48(int i) {
  return (int)(data + i * 48);
}
