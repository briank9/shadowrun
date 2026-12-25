// STATUS: MATCH (automatch: twin of 008ae940)
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x10 of the object.
// __thiscall: returns element idx of the dword array pointed to by this+0x10.
// FUNCTION: 00493b10
struct Table {
  char pad_0[0x10];
  unsigned int* data;

  unsigned int GetDwordAt(int idx);
};

// FUNCTION: 00493b10
unsigned int Table::GetDwordAt(int idx) {
  return data[idx];
}
