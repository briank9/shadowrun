// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x10 of the object.
// __thiscall: returns element idx of the dword array pointed to by this+0x10.
// FUNCTION: 008ae940
struct Table {
  char pad_0[0x10];
  unsigned int* data;

  unsigned int GetDwordAt(int idx);
};

// FUNCTION: 008ae940
unsigned int Table::GetDwordAt(int idx) {
  return data[idx];
}
