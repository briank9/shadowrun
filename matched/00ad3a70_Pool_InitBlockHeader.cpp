// STATUS: 56.6% - unneeded volatile removed; zero stores match; our cl folds k*16+0x10 into (k+1)<<4, original reloads b->f10/f20 without volatile (faked with volatile), f30 store scheduled later
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  void setZero4() { x = y = z = w = 0.0f; }
  void setAll(float v) { x = v; y = v; z = v; w = v; }
};

struct BlockHeader {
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

struct Seg { int hdr[4]; hkVector4 data[1]; };

struct Pool {
  char pad_0[0xc];
  int m_fc;
  char pad_10[4];
  int m_f14;
  char pad_18[4];
  int m_f1c;
  char pad_20[0x30];
  int m_f50;
};

struct Block {
  char pad_0[0x10];
  char* volatile m_f10;
  char pad_14[4];
  char* m_f18;
  char pad_1c[4];
  BlockHeader* m_f20;
  char pad_24[0xc];
  char* m_f30;
  char* m_f34;
};

// FUNCTION: 00ad3a70
void Pool_InitBlockHeader(Pool* pool, char* mem, int unused, Block* b)
{
  b->m_f10 = mem;
  int n = pool->m_f50;
  b->m_f20 = (BlockHeader*)mem;
  b->m_f30 = mem + 0x90 + pool->m_f50 * 0x80;
  int k = (pool->m_f1c / 0x90) * 2 + 8;
  b->m_f34 = b->m_f30 + 0x10 + (k * 0x10 + pool->m_fc);
  char* base = b->m_f10;
  b->m_f18 = b->m_f34 + ((((k * 3 + pool->m_f14) * 4 + 0x17) & ~0xf) - (int)base);
  if (base != 0) {
    __declspec(align(16)) BlockHeader* h = b->m_f20;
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
}
