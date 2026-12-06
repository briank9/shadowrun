// STATUS: MATCH
// IO::Stream::vf02: (field_18 - field_10) + field_0C; __thiscall, no args.
namespace IO {
struct Stream {
  char pad_0[0x0c];
  int field_0c;
  int field_10;
  char pad_14[4];
  int field_18;
  int vf02();
};
}

// FUNCTION: 00484c30
int IO::Stream::vf02() {
  return (field_18 - field_10) + field_0c;
}
