// STATUS: MATCH
// DOES: [Files] Writes a list of 4-byte values to a stream: first the count, then every value.
// IntArray_Serialize: write the count (4 bytes, slot 7), reserve count*4 bytes (slot 4), then each element (4 bytes
// each, slot 7); returns the stream.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Reserve(int bytes);
  virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int size);
};
struct IntArray {
  int* m_data;                                         // +0x00
  int m_size;                                          // +0x04
};

// FUNCTION: 006bfda0
Stream& operator<<(Stream& s, const IntArray& a) {
  int n = a.m_size;
  s.Write(&n, 4);
  s.Reserve(a.m_size * 4);
  for (int i = 0; i < n; i++)
    s.Write(&a.m_data[i], 4);
  return s;
}
