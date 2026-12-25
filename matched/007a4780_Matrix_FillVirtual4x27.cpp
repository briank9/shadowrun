// STATUS: MATCH
// DOES: [Files] Writes an array of records of 27 floats to a stream: first the count, then every record.
// Matrix_FillVirtual4x27: write the count, reserve count*0x6c bytes, then 3x9 floats per entry.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void Reserve(int bytes);
  virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int size);
};
struct Entry { float m[3][9]; };
struct EntryArray { Entry* m_data; int m_size; };

// FUNCTION: 007a4780
Stream& operator<<(Stream& s, const EntryArray& a) {
  int n = a.m_size;
  s.Write(&n, 4);
  s.Reserve(a.m_size * 0x6c);
  for (int i = 0; i < n; i++) {
    const Entry& e = a.m_data[i];
    for (int r = 0; r < 3; r++)
      for (int c = 0; c < 9; c++)
        s.Write(&e.m[r][c], 4);
  }
  return s;
}
