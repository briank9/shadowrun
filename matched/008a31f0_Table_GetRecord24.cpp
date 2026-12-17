// STATUS: MATCH
// FUNCTION: 008a31f0
struct Table {
  char pad_0[0x4];
  char* data;
  int GetRecord24(int i);
};

int Table::GetRecord24(int i) {
  return (int)(data + i * 0x18);
}
