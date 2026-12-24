// STATUS: MATCH 100%
// NAME: Solver_LayoutBuffer
// DOES: [Physics] Lays out one constraint solver buffer: velocity accumulators (one of 0x80 bytes per body plus one), jacobians, then schemas; returns the total size. If memory was given, the first accumulator is set up as the fixed body and the one after the last body gets the end marker.
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setZero4() { x = y = z = w = 0.0f; }
  void setAll(float v) { x = v; y = v; z = v; w = v; }
};

struct BodyAccumulator {
  unsigned char m_a;
  unsigned char m_b;
  char pad_2[0xe];
  hkVector4 m_v10;
  hkVector4 m_v20;
  hkVector4 m_v30;
  hkVector4 m_v40;
  hkVector4 m_v50;
  hkVector4 m_v60;
  hkVector4 m_v70;
};

struct SolverSizes {
  char pad_0[0xc];
  int m_fc;
  char pad_10[4];
  int m_f14;
  char pad_18[4];
  int m_f1c;
  char pad_20[0x30];
  int m_f50;
};

struct SolverBuffer {
  char pad_0[0x10];
  char* m_f10;
  char pad_14[4];
  char* m_f18;
  char pad_1c[4];
  BodyAccumulator* m_f20;
  char pad_24[0xc];
  char* m_f30;
  char* m_f34;
};

// FUNCTION: 00ad3a70
int Pool_InitBlockHeader(SolverSizes* pool, char* mem, int unused, SolverBuffer* b)
{
  b->m_f10 = mem;
  int n = pool->m_f50;
  b->m_f20 = (BodyAccumulator*)mem;
  mem += pool->m_f50 * 0x80;
  mem += 0x90;
  int k = (pool->m_f1c / 0x90) * 2 + 8;
  b->m_f30 = mem;
  mem += k * 0x10 + pool->m_fc;
  mem += 0x10;
  int c = k * 3 + pool->m_f14;
  b->m_f34 = mem;
  char* base = b->m_f10;
  int size = (int)(mem + ((c * 4 + 0x17) & ~0xf) - (int)base);
  b->m_f18 = (char*)size;
  if (base != 0) {
    __declspec(align(16)) BodyAccumulator* h = b->m_f20;
    h->m_a = 1;
    h->m_b = 1;
    h->m_v30.setZero4();
    h->m_v10.setZero4();
    h->m_v20.setZero4();
    h->m_v40.setZero4();
    h->m_v50.setAll(0.0f);
    h->m_v60.setAll(0.0f);
    h->m_v70.setAll(0.0f);
    ((char*)h)[(n + 1) * 0x80] = 2;
  }
  return size;
}
