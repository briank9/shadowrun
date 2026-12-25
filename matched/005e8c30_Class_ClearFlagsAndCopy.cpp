// STATUS: MATCH
// DOES: [AI] Creates a place of a cell as a copy of the given one and clears the four marks at offset 0x20.
struct ClsFlags {
  char pad_0[0x20];
  unsigned flags;
  void Bounds_ResetMinMax();
  void CopyFrom_8Dwords(int src);
  ClsFlags* Class_ClearFlagsAndCopy(int src);
};

// FUNCTION: 005e8c30 ?Class_ClearFlagsAndCopy@ClsFlags@@QAEPAU1@H@Z
ClsFlags* ClsFlags::Class_ClearFlagsAndCopy(int src) {
  Bounds_ResetMinMax();
  flags &= 0xfffffff0;
  CopyFrom_8Dwords(src);
  return this;
}
