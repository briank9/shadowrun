// STATUS: MATCH
// DOES: [Reflection] Returns the byte at +0x0d of the object; used by Render_WalkCommandList.
struct Getter {
  char pad_0[0xd];
  unsigned char field_d;
  int ByteAt0xD();
};

// FUNCTION: 00a50290
int Getter::ByteAt0xD() {
  return field_d;
}
