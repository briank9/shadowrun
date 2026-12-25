// STATUS: MATCH
// DOES: [AI] Creates an empty place of a cell and clears the four marks at offset 0x20.
// Calls the helper at 0x5e6e40 on this, clears the low 4 bits of the dword at this+0x20, returns this.
struct ResetFlags {
  char pad_0[0x20];
  unsigned int flags;
  void Helper();
  ResetFlags* ResetFlagsLow4();
};

// FUNCTION: 005e8c20
ResetFlags* ResetFlags::ResetFlagsLow4() {
  Helper();
  flags &= 0xfffffff0;
  return this;
}
