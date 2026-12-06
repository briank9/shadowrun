// STATUS: MATCH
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
