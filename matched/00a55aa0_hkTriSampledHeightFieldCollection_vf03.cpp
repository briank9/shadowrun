// STATUS: MATCH
// DOES: [Havok] Returns the shape key of the next triangle of the height field, or -1 after the last one.
// FILLER: no-code knob: PRI only puts a barrier behind a test; it makes no code of its own and keeps the coordinates in their own registers.
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Info {
  char pad[0x10];
  int m_w;
  int m_h;
};
struct hkTriSampledHeightFieldCollection {
  char pad[8];
  Info* m_info;
  unsigned int vf03(unsigned int key);
};
// FUNCTION: 00a55aa0
unsigned int hkTriSampledHeightFieldCollection::vf03(unsigned int key) {
  if ((key & 1) == 0) return key | 1;
  unsigned z = key; key = ((key >> 1) & 0x7fff) + 1; unsigned x = key; PRI(key) Info* f = m_info; z >>= 16; // FILLER: see the header
  if (x == f->m_w - 1) { x = 0; ++z; if (z == f->m_h - 1) return 0xffffffffu; }
  unsigned k = z; PRI(k) k <<= 15; k += x; return k * 2; // FILLER: see the header
}
