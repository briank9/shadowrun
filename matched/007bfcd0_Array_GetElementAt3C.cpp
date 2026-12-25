// STATUS: MATCH
// DOES: [Containers] Returns the 32-bit value of the chosen entry of an array of 4-byte entries, whose pointer is at offset 0x3c of the object; used by sr::srGameType::Load.
// __thiscall getter: element idx of the array pointed to by this+0x3C.
// FUNCTION: 007bfcd0
struct ArrayObj {
  char pad_0[0x3c];
  unsigned int* data;

  unsigned int GetElementAt3C(int idx);
};

// FUNCTION: 007bfcd0
unsigned int ArrayObj::GetElementAt3C(int idx) {
  return data[idx];
}
