// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Physics] Takes up to 0x40 bodies from an order; tells whether more, or a following stage (10), are left.
// NAME: hkIntegrateJob_popIntegrateMotion_00adda40
struct Out {
  int f00;
  void* f04;
  char pad[0x18];
  unsigned short f20;
};
struct Table {
  void** items;
};
struct Iter {
  unsigned short m_state;
  unsigned short m_idx;
  char pad[0xc];
  int m_next;
  char pad14[0xc];
  unsigned short m_rem;
  char pad22[6];
  unsigned short m_off;
  int step(Table* t, Out* out);
};
// FUNCTION: 00adda40
int Iter::step(Table* t, Out* out) {
  out->f04 = t->items[m_idx];
  if (m_rem > 0x40) {
    m_rem -= 0x40;
    m_off += 0x40;
    out->f20 = 0x40;
    return 1;
  }
  if (m_next != 0) {
    m_state = 10;
    return 1;
  }
  return 0;
}
