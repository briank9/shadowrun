// STATUS: MATCH (int return (n > m_18) emits mov eax, edx)
// DOES: [Core] Notes the present place in the buffer to come back to it later; returns whether the wanted number of bytes is larger than the buffer.
// NAME: hkBufferedStreamReader_setMark
// FUNCTION: 0x00a4f7b0
struct hkBufferedStreamReader {
  char pad[0x10];
  int m_10;
  char pad14[4];
  int m_18;
  int m_1c;
  int m_20;
  int vf06(int n);
};
int hkBufferedStreamReader::vf06(int n) {
  m_1c = m_10;
  m_20 = n;
  return n > m_18;
}
