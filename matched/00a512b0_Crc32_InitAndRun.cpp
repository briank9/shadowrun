// STATUS: MATCH
// DOES: [Reflection] Works out the check number of an enum by writing it through a CRC-32 stream.
// NAME: hkClassEnum_getSignature
struct Crc32Writer {
  int pad_0[3];
  Crc32Writer(int mode) throw();                            // 0xa513e0
  ~Crc32Writer() throw();                                   // 0xa513c0
};

struct CrcOwner {
  void WriteObjectArray(Crc32Writer* w) throw();            // 0xa51210 (thiscall, ret 4)
  void Crc32_InitAndRun();
};

// FUNCTION: 00a512b0
void CrcOwner::Crc32_InitAndRun() {
  Crc32Writer w(0);
  WriteObjectArray(&w);
}
