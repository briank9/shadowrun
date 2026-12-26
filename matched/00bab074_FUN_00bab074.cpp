// STATUS: MATCH (automatch: twin of 0045c780)
// DOES: [Image] Returns the value at +0x0c of the argument; virtual function 02 in the vtable 00ff3660.
// NAME: Get_Computed_00bab074
// CSRResourceReader::vf02: returns *(int*)(arg2 + 0xC); __thiscall, ret 4.
struct CSRResourceReader {
  int vf02(int p);
};

// FUNCTION: 00bab074
int CSRResourceReader::vf02(int p) {
  return *(int*)(p + 0xc);
}
