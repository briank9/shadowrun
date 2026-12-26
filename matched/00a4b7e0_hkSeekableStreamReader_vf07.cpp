// STATUS: MATCH (virtual seek(+0x24) with m_val at +0x8)
// DOES: [Core] Calls virtual function 09 of the object with the value at +0x08 and 0; virtual function 07 of hkSeekableStreamReader and 1 more class.
// NAME: CallVirtual_09_00a4b7e0
// FUNCTION: 0x00a4b7e0
struct hkSeekableStreamReader {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02();
  virtual void vf03();
  virtual void vf04();
  virtual void vf05();
  virtual void vf06();
  virtual void vf07();
  virtual void vf08();
  virtual int seek(int offset, int whence);
  int m_pad;
  int m_val;
};
void hkSeekableStreamReader::vf07() {
  seek(m_val, 0);
}
