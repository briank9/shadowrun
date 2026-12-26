// STATUS: MATCH
// DOES: [Physics] Constructor of the stored data of one mesh part of a mesh shape: empty lists.
// NAME: hkStorageMeshSubpart_ctor
// Havok_FUN_00a5ac00 (00a5ac00)
struct hkArray {
  hkArray() : m_data(0), m_size(0), m_cap(0x80000000) {}
  void* m_data;
  int m_size;
  unsigned int m_cap;
};
struct hkReferencedObject {
  hkReferencedObject() throw() : m_referenceCount(1) {}
  virtual ~hkReferencedObject() throw() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct Obj : public hkReferencedObject {
  hkArray m_8;
  hkArray m_14;
  hkArray m_20;
  hkArray m_2c;
  hkArray m_38;
  hkArray m_44;
  Obj();
};
// FUNCTION: 00a5ac00 ??0Obj@@QAE@XZ
Obj::Obj() {}
