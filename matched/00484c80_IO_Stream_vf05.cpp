// STATUS: MATCH
// IO::Stream::vf05: field_10 -= arg; field_14 = max(field_14, field_10).
struct Stream {
  char pad_0[0x10];
  unsigned int field_10;
  unsigned int field_14;
  void vf05(int param_2);
};

// FUNCTION: 00484c80
void Stream::vf05(int param_2) {
  field_10 = field_10 - param_2;
  if (field_14 < field_10) {
    field_14 = field_10;
  }
}
