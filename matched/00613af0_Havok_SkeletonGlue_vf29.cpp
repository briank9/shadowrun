// STATUS: MATCH
// __thiscall getter: element idx of the array pointed to by this+0x3C.
// FUNCTION: 00613af0
struct ArrayObj {
  char pad_0[0x34];
  unsigned int* data;

  unsigned int GetElementAt3C(int idx);
};

// FUNCTION: 00613af0
unsigned int ArrayObj::GetElementAt3C(int idx) {
  return data[idx];
}
