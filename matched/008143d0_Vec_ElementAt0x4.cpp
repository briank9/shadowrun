// STATUS: MATCH
// FUNCTION: 008143d0
struct Vec {
  char pad_0[0x4];
  char* data;
  int ElementAt0x14(int i);
};

int Vec::ElementAt0x14(int i) {
  return (int)(data + i * 0x14);
}
