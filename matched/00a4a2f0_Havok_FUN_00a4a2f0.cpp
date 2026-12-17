// STATUS: MATCH
// Havok: forward n to the stream's virtual slot 2, return n.
struct hkStreamReaderIface {
  virtual void v0(); virtual void v1(); virtual void v2(int n);
};
struct hkBufferedReaderHolder {
  int pad_0;
  int pad_4;
  hkStreamReaderIface* m_stream;                       // +0x08
  int Fwd(int n);
};

// FUNCTION: 00a4a2f0
int hkBufferedReaderHolder::Fwd(int n) {
  m_stream->v2(n);
  return n;
}
