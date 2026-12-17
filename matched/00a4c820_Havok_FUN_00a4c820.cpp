// STATUS: MATCH (automatch: twin of 00a50290)
struct Getter {
  char pad_0[0xd];
  unsigned char field_d;
  int ByteAt0xD();
};

// FUNCTION: 00a4c820
int Getter::ByteAt0xD() {
  return field_d;
}
