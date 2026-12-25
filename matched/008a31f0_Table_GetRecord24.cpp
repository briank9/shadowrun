// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 24-byte entries, whose pointer is at offset 4 of the object.
// FUNCTION: 008a31f0
struct Table {
  char pad_0[0x4];
  char* data;
  int GetRecord24(int i);
};

int Table::GetRecord24(int i) {
  return (int)(data + i * 0x18);
}
