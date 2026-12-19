// FLAGS: /O2 /Gy /GS-
struct Vec4 { float x, y, z, w; };
struct Table {
  char pad[0x264];
  Vec4* m_entries;
  unsigned short* addSlot(unsigned short* outIdx, Vec4* outVal, int type, int flag);
};
struct Owner {
  char pad[8];
  unsigned short m_first;
  unsigned short m_count;
  unsigned short* addTagged(Table* tbl, Vec4* val, int key);
};
// FUNCTION: 00552900
unsigned short* Owner::addTagged(Table* tbl, Vec4* val, int key) {
  unsigned short idx;
  unsigned short* slot = tbl->addSlot(&idx, val, 6, 1);
  if (!slot) return 0;
  if (m_count == 0) {
    m_first = idx;
  }
  m_count++;
  Vec4* dst = &tbl->m_entries[*slot];
  dst->x = val->x;
  dst->y = val->y;
  dst->z = val->z;
  dst->w = val->w;
  return slot;
}
