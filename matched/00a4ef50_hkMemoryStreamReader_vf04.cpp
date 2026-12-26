// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Skips bytes when reading from a piece of memory.
// NAME: hkMemoryStreamReader::skip
// hkMemoryStreamReader::vf04 (00a4ef50)
struct hkMemoryStreamReader {
  virtual void vf00();
  virtual void vf04();
  virtual char* vf08(char* out);
  int pad[2];
  int m_c;
  int m_10;
  int skip(int n) {
    char ok;
    if (*vf08(&ok)) {
      int avail = m_10 - m_c;
      if (n < avail) avail = n;
      m_c += avail;
      if (avail == 0 && n != 0)
        m_c = m_10 + 1;
      return avail;
    }
    return 0;
  }
};
// FUNCTION: 00a4ef50 ?skip@hkMemoryStreamReader@@QAEHH@Z
int fn(hkMemoryStreamReader* o, int n) { return o->skip(n); }
