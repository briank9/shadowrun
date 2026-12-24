// STATUS: MATCH
// DOES: [Data] Writes an array of 32-byte records (turn and place of light probes) to a file.
// NAME: Array32_Write_007a4820
// Archive_WriteEntryArray: write the count, reserve count*0x20 bytes, then per entry 16 + 12 bytes and a zero float.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Reserve(int bytes);
  virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int size);
};
struct Entry { float a[4]; float b[3]; float pad; };
struct EntryArray { Entry* m_data; int m_size; };
inline void WriteFloat(Stream& s, float f) { s.Write(&f, 4); }

// FUNCTION: 007a4820
Stream& operator<<(Stream& s, const EntryArray& a) {
  int n = a.m_size;
  s.Write(&n, 4);
  s.Reserve(a.m_size * 0x20);
  for (int i = 0; i < n; i++) {
    const Entry& e = a.m_data[i];
    s.Write(e.a, 16);
    s.Write(e.b, 12);
    WriteFloat(s, 0.0f);
  }
  return s;
}
