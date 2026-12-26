// STATUS: MATCH
// FUNCTION: 00a601a0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Returns the key of the next shape stored inside the mopp data; the data is divided into pages of 512 bytes.
// NAME: hkMoppEmbeddedShape_getNextKey
typedef unsigned char u8;
struct Chunk {
  u8 a, b, c, hi, lo; u8 rest[507];
  __forceinline int Num() const { return (hi << 8) | lo; }
};
struct Obj {
  char pad[8];
  u8* m_data;
  unsigned m_size;
  __forceinline const Chunk* At(unsigned i) const { return (const Chunk*)(m_data + i * 512); }
  __forceinline int N() const { return m_size >> 9; }
  unsigned next(unsigned key);
};

unsigned Obj::next(unsigned key)
{
  int page = key >> 8;
  const Chunk* c = At(page);
  int idx = (key & 0xff) + 1;
  unsigned n = N();
  if (idx >= c->Num()) {
    idx = 0;
    do {
      ++page;
      c = At(page);
      if (page == n) return 0xffffffff;
    } while (c->Num() <= 0);
  }
  return (page << 8) | idx;
}
