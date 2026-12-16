// STATUS: MATCH
// FLAGS: /O1 /Gy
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
