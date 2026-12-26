// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Constructor of the base class for writing Havok files; the three basic class descriptions are known from the start.
// NAME: hkPackfileWriter_ctor
// hkPackfileWriter::ctor_dtor (00b4cb70)
extern char g_195b830;
extern char g_195b7e8;
extern char g_195b854;
struct hkArray {
  void* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};
struct MapA {
  char pad[0xc];
  MapA();
  void insert(void* key, int val);
};
struct MapB {
  char pad[0xc];
  MapB();
};
struct hkReferencedObject {
  hkReferencedObject() : m_referenceCount(1) {}
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct hkPackfileWriter : public hkReferencedObject {
  hkArray m_8;
  MapA m_14;
  MapA m_20;
  MapA m_2c;
  MapB m_38;
  MapB m_44;
  MapA m_50;
  hkArray m_5c;
  MapB m_68;
  hkArray m_74;
  int m_80;
  int m_84;
  int m_88;
  int m_8c;
  MapA m_90;
  MapB m_9c;
  hkPackfileWriter();
};
// FUNCTION: 00b4cb70 ??0hkPackfileWriter@@QAE@XZ
hkPackfileWriter::hkPackfileWriter()
    : m_80(-1), m_84(-1), m_88(0), m_8c(0) {
  m_14.insert(&g_195b830, -1);
  m_14.insert(&g_195b7e8, -1);
  m_14.insert(&g_195b854, -1);
}
