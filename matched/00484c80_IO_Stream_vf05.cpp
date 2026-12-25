// STATUS: MATCH (returns this)
// NAME: IO::Stream::StepBack
// DOES: [Files] Moves a stream back by the given number of bytes.
struct Stream {
  char pad_0[0x10];
  unsigned int field_10;
  unsigned int field_14;
  Stream* vf05(int param_2);
};

// FUNCTION: 00484c80
Stream* Stream::vf05(int param_2) {
  field_10 = field_10 - param_2;
  if (field_10 > field_14) {
    field_14 = field_10;
  }
  return this;
}
