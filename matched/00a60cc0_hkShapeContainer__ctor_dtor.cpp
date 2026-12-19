// FLAGS: /O2 /Gy /GS-
struct hkVec4 { float x, y, z, w; };
struct hkChild {
  char pad[0x10];
  hkVec4 m_v;
  int m_a;
  int m_b;
};
struct hkBaseObject {
  virtual ~hkBaseObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  int m_type;
  int m_kind;
  hkBaseObject() : m_referenceCount(1) {}
};
struct hkSub {
  virtual ~hkSub() {}
  hkChild* m_child;
};
struct hkShapeContainer : hkBaseObject {
  hkSub m_sub;
  int m_a;
  int m_b;
  char pad20[0x20];
  hkVec4 m_v;
  char pad50[0x24];
  void* m_data;
  int m_size;
  int m_cap;
  hkShapeContainer(int flag);
};
// FUNCTION: 00a60cc0
hkShapeContainer::hkShapeContainer(int flag)
  : m_data(0), m_size(0), m_cap(0x80000000) {
  m_kind = 0xb;
  if (flag == 1) {
    m_v = m_sub.m_child->m_v;
    m_a = m_sub.m_child->m_a;
    m_b = m_sub.m_child->m_b;
  }
}
