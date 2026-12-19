// FUNCTION: 0x00b50a10
// STATUS: MATCH (100.0%)
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual int Write(const void* buf, int len); // +0xc
};
struct hkPlatformObjectWriter {
  int vf03(Stream* s, const void* buf, int len);
};
int hkPlatformObjectWriter::vf03(Stream* s, const void* buf, int len) {
  return s->Write(buf, len) != len;
}
