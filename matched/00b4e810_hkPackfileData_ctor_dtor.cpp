// STATUS: MATCH
// DOES: [Files] Constructor of an empty record for the data of a loaded Havok file.
// NAME: hkPackfileData_ctor
// hkPackfileData::ctor_dtor (00b4e810)
struct Member {
  Member() throw();
  int pad[3];
};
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
struct hkPackfileData : public hkReferencedObject {
  int m_8;
  Member m_c;
  hkArray m_18;
  hkArray m_24;
  hkArray m_30;
  hkArray m_3c;
  hkPackfileData();
};
// FUNCTION: 00b4e810 ??0hkPackfileData@@QAE@XZ
hkPackfileData::hkPackfileData() : m_8(0) {}
