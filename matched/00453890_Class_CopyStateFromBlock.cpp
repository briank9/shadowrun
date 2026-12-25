// STATUS: MATCH
// NAME: Netlib::NetworkAddress::Set
// DOES: [Network] Stores a 36-byte connection address in a network address and marks its text as not made.
#pragma pack(push, 1)
struct Blk_00453890 {
  __int64 c[4];
  int d;
};
struct Class_00453890 {
  char pad_0[0x4];
  char f4;
  char pad_5[0x3f];
  char f44;
  char f45;
  Blk_00453890 blk;
  void CopyStateFromBlock(Blk_00453890* p);
};
#pragma pack(pop)
// FUNCTION: 00453890
void Class_00453890::CopyStateFromBlock(Blk_00453890* p) {
  f44 = 0;
  f45 = 0;
  blk = *p;
  f4 = 0;
}
