// STATUS: 21.7% vf03: original loads the arg into edx first (mov edx,[esp+4]); ours folds it into add eax,[esp+4]
// IO::Stream::vf03: field_10 = field_0c + arg; field_14 = max(field_14, field_10).
struct Stream {
  char pad_0[0xc];
  unsigned int field_0c;
  unsigned int field_10;
  unsigned int field_14;
  void vf03(unsigned int param_2);
};

// FUNCTION: 00484c40
void Stream::vf03(unsigned int param_2) {
  unsigned int u = field_0c;
  u = u + param_2;
  field_10 = u;
  if (u > field_14) {
    field_14 = u;
  }
}
