// STATUS: MATCH
// FUNCTION: 00a4c510
struct Vec {
  char pad_0[0x18];
  char* data;
  int ElementAt0x14(int i);
};

int Vec::ElementAt0x14(int i) {
  return (int)(data + i * 0x14);
}
