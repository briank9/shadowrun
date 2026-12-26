// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Stream_SetPosClamped (00b9cadf) with the value at +0x84 of the object plus the argument; used by Ref_ComputeOffsetStep.
struct Stream {
  char pad_0[0x84];
  int pos;
  void AdvancePosition(int delta);
};

void __stdcall Stream_SetPosClamped(int pos);

// FUNCTION: 00b9d058
void Stream::AdvancePosition(int delta) {
  Stream_SetPosClamped(pos + delta);
}
