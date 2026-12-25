// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 68-byte entries, whose pointer is the first value of the object through the address in the first argument.
// Thiscall with 2 stack args (ret 8): stores base + idx*17 (ints) into *out and returns out.
struct Grid {
  int* base_0;
  int** ElemAt(int** out, int idx);
};

// FUNCTION: 009149b0
int** Grid::ElemAt(int** out, int idx) {
  *out = base_0 + idx * 17;
  return out;
}
