// STATUS: MATCH
struct Getter {
  char pad_0[0xd];
  unsigned char field_d;
  int ByteAt0xD();
};

// FUNCTION: 00a50290
int Getter::ByteAt0xD() {
  return field_d;
}
