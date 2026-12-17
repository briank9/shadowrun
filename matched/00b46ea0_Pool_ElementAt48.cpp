// STATUS: MATCH
// FUNCTION: 00b46ea0
struct Pool {
  char pad_0[0x1c];
  char* data;
  int ElementAt48(int i);
};

int Pool::ElementAt48(int i) {
  return (int)(data + i * 48);
}
