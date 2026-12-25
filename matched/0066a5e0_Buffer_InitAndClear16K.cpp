// STATUS: MATCH
// DOES: [Network] Creates the empty queues of outgoing (offset 0x48) and incoming (offset 0x4068) message pieces.
struct Part16K {
  void Buf_InitZeroed16K();
};

struct PartClear {
  void Buffer_ClearAndZero();
};

struct Buffer {
  char pad_0[0x48];
  Part16K a;
  char pad_1[0x4068 - 0x49];
  PartClear b;
  void Buffer_InitAndClear16K();
};

// FUNCTION: 0066a5e0
void Buffer::Buffer_InitAndClear16K() {
  a.Buf_InitZeroed16K();
  b.Buffer_ClearAndZero();
}
