// STATUS: MATCH
// DOES: [UI] Returns the value at +0x08 of the argument minus the value at +0x0c of the argument; virtual function 05 in the vtable 00ff2b64.
// NAME: Xui_Get_Computed_00ba1811
// Pair_Diff: p->f8 - p->fc (stdcall).
struct PairD {
  char pad_0[8];
  int f8;
  int fc;
};

// FUNCTION: 00ba1811
int __stdcall Pair_Diff(PairD* p) {
  return p->f8 - p->fc;
}
