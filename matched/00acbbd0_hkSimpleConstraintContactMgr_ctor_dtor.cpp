// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the usual contact manager for two bodies: an own contact constraint whose priority comes from the quality classes of the bodies.
// NAME: hkSimpleConstraintContactMgr_ctor
// hkSimpleConstraintContactMgr::ctor_dtor (00acbbd0)
struct Data {
  char pad[4];
  short m_4;
  char pad2[6];
  void* m_c;
  int m_10;
  void* m_14;
  void* m_18;
  Data(int x);
  void setFlag(unsigned short f);
};
struct MgrBase {
  int pad0;
  short m_4;
  char pad1[0x2a];
  MgrBase(Data* d);
};
struct Body {
  char pad[0x2a];
  unsigned short m_2a;
};
struct Table {
  char pad0[0x1aa0];
  signed char m_mat[9][9];
  char pad1[0x47];
  struct Entry {
    unsigned short m_0;
    char pad[0x3a];
  } m_entries[1];
};
struct World {
  char pad[0x70];
  Table* m_70;
};
class hkReferencedObject {
public:
  hkReferencedObject() throw() : m_referenceCount(1) {}
  virtual ~hkReferencedObject() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct __declspec(novtable) MidMgr : public hkReferencedObject {
  int m_8;
  MidMgr() : m_8(0) {}
};
struct hkSimpleConstraintContactMgr : public MidMgr {
  World* m_c;
  short m_10;
  short m_12;
  MgrBase m_14;
  Data m_44;
  hkSimpleConstraintContactMgr(World* w, Body* a, Body* b);
};
// FUNCTION: 00acbbd0 ??0hkSimpleConstraintContactMgr@@QAE@PAUWorld@@PAUBody@@1@Z
hkSimpleConstraintContactMgr::hkSimpleConstraintContactMgr(World* w, Body* a, Body* b)
    : m_14(&m_44), m_44(1) {
  m_44.m_14 = a;
  m_44.m_18 = b;
  m_44.m_c = &m_14;
  m_c = w;
  m_12 = 0;
  m_10 = 0;
  m_14.m_4 = 0;
  m_44.m_4 = 0;
  signed char idx = w->m_70->m_mat[a->m_2a][b->m_2a];
  m_44.setFlag(w->m_70->m_entries[idx].m_0);
}
