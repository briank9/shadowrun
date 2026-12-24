// STATUS: 73.6% the page address is added the other way round (data loaded into esi instead of edi), rest equal
// FUNCTION: 00a601a0
// FLAGS: /O2 /Gy /EHs-c- /GS-
typedef unsigned char u8;
struct Chunk { u8 a, b, c, hi, lo; u8 rest[507]; __forceinline int Num() const { return (hi << 8) | lo; } };
struct Obj { char pad[8]; u8* m_data; unsigned m_size; __forceinline const Chunk* At(unsigned i) const { return (const Chunk*)((const u8*)m_data + i * 512); } __forceinline int N() const { return m_size >> 9; } unsigned next(unsigned key); };
unsigned Obj::next(unsigned key) {
  int page = key >> 8; int idx = (key & 0xff) + 1;
  const Chunk* d = (const Chunk*)m_data; unsigned n = N();
  if (idx >= (int)d[page].Num()) { idx = 0; do { ++page; if (page == n) return 0xffffffff; } while ((int)d[page].Num() <= 0); } return (page << 8) | idx;
}
