// STATUS: MATCH
// DOES: [Files] Returns the 32-bit value at offset 0xc of the given record; virtual function 2 of CSRResourceReader.
// CSRResourceReader::vf02: returns *(int*)(arg2 + 0xC); __thiscall, ret 4.
struct CSRResourceReader {
  int vf02(int p);
};

// FUNCTION: 0045c780
int CSRResourceReader::vf02(int p) {
  return *(int*)(p + 0xc);
}
