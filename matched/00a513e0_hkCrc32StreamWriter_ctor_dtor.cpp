// STATUS: MATCH (base hkReferencedObject sets m_refCount=1, derived sets m_crc=~init)
// DOES: [Core] Constructor of a stream that works out a CRC-32 check number from a start value.
// FUNCTION: 0x00a513e0
struct hkReferencedObject {
  virtual void v0();
  unsigned short m_memSizeAndFlags;
  short m_refCount;
  hkReferencedObject() : m_refCount(1) {}
};
struct hkCrc32StreamWriter : hkReferencedObject {
  unsigned m_crc;
  hkCrc32StreamWriter(unsigned init);
};
hkCrc32StreamWriter::hkCrc32StreamWriter(unsigned init) {
  m_crc = ~init;
}
