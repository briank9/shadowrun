// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Fills the empty names of a text table from another one of the same length.
// NAME: XuiStringTable_CopyMissing
struct State {
  int field_0;
  unsigned handle;
};
int __stdcall SetHandle(unsigned* dst, unsigned handle);

struct StateArray {
  unsigned count;
  unsigned capacity;
  State** states;
  int CopyMissing(const StateArray& src);
};

// FUNCTION: 00b99b52
int StateArray::CopyMissing(const StateArray& src) {
  if (src.count != count) return 0x8030002f;
  for (unsigned i = 0; i < count; ++i) {
    if (!states[i]->handle && src.states[i]->handle) {
      int result = SetHandle(&states[i]->handle, src.states[i]->handle);
      if (result < 0) return result;
    }
  }
  return 0;
}
