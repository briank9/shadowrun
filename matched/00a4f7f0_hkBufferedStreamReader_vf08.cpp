// STATUS: MATCH
// DOES: [Core] Calls virtual function 08 of the object at +0x08 of the object with the argument and returns the argument; virtual function 08 of hkBufferedStreamReader.
// NAME: hkBufferedStreamReader_CallVirtual_08
// hkBufferedStreamReader::vf08: forward n to the underlying stream's slot 8, return n.
struct hkStreamReader {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual int skip(int n);
};
struct hkBufferedStreamReader {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual int skip(int n);
  int pad_4;
  hkStreamReader* m_stream;                            // +0x08
};

// FUNCTION: 00a4f7f0
int hkBufferedStreamReader::skip(int n) {
  m_stream->skip(n);
  return n;
}
