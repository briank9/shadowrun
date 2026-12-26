// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Gives out address and size of one piece of the compressed data, both widened to multiples of 16 bytes.
// NAME: hkWaveletSkeletalAnimation_getDataChunk
struct OutInfo { unsigned int m_ptr; int m_size; unsigned char m_offset; };
struct hk_00a3c220 { char m_pad00[0x44]; int m_offsets; int m_count; int m_data; int m_totalSize; char* m_base;
  int* offsets() const { return (int*)(m_base + m_offsets); }
  char* data() const { return m_base + m_data; }
  int off(int i) const { return offsets()[i]; }
  int size(int i) const { return i != m_count - 1 ? offsets()[i + 1] - offsets()[i] : m_totalSize - offsets()[i]; }
  void getChunk(int idx, OutInfo& out); };
// FUNCTION: 00a3c220
void hk_00a3c220::getChunk(int idx, OutInfo& out) {
  int* o = offsets();
  unsigned addr = (unsigned)(data() + o[idx]);
  out.m_offset = (unsigned char)(addr & 15);
  out.m_ptr = addr & ~15;
  if (idx != m_count - 1) out.m_size = o[idx + 1] - o[idx]; else out.m_size = m_totalSize - o[idx];
  out.m_size = (out.m_offset + out.m_size + 15) & ~15;
}
