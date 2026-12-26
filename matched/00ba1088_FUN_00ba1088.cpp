// STATUS: MATCH (automatch: twin of 0045c780)
// DOES: [UI] Returns the value at +0x0c of the argument; virtual function 04 in the vtable 00ff2af4.
// NAME: Xui_Get_Computed_00ba1088
// CSRResourceReader::vf02: returns *(int*)(arg2 + 0xC); __thiscall, ret 4.
struct CSRResourceReader {
  int vf02(int p);
};

// FUNCTION: 00ba1088
int CSRResourceReader::vf02(int p) {
  return *(int*)(p + 0xc);
}
