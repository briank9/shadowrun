// STATUS: MATCH
// DOES: [Loading] Loads the settings of an object with a physics body.
// NAME: Havok::Collidable::Model::Load
// FUNCTION: 0061abe0
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* g_table;
struct Range { int a, b; };
struct RangeArray { Range* m_data; int m_size; };
void ReadRangeArray(Stream* s, RangeArray* a);
void Range_Convert(Range* r, int one, int zero);
struct Base { void vf01(Stream* s, int id, Header* h); char pad_0[0x60]; };
struct CollidableModel : Base {
  RangeArray m_ranges;
  char m_68[8]; char m_70[8]; char m_78[4]; int m_7c; char m_80; char m_81;
  void vf01(Stream* s, unsigned* id, Header* h);
};
void CollidableModel::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  Base::vf01(s, f.Table_FindIndexBinary(id, g_table), h);
  if (h->version <= 0) {
    ReadRangeArray(s, &m_ranges);
    s->Read(m_68, 8);
    s->Read(m_70, 8);
    s->Read(m_78, 4);
    if ((*id & 0xfff00000) >= 0x900000) s->Read(&m_7c, 4); else m_7c = 999;
    if ((*id & 0xfff00000) >= 0xb00000) s->Read(&m_80, 1);
    if ((*id & 0xfff00000) >= 0xc00000) s->Read(&m_81, 1);
    for (int i = 0; i < m_ranges.m_size; i++) Range_Convert(&m_ranges.m_data[i], 1, 0);
  }
}
