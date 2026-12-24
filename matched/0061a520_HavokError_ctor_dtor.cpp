// STATUS: MATCH
// DOES: [Debug] Creates the object that receives errors of the physics engine and switches off twenty known messages.
// NAME: HavokError::HavokError
// HavokError (game hkError implementation) ctor: hkReferencedObject base (refcount 1), an hkPointerMap of disabled
// assert ids (out-of-line ctor) and an hkArray, then the list of assert ids disabled by default.
class hkReferencedObject {
public:
  hkReferencedObject() { m_referenceCount = 1; }
  virtual ~hkReferencedObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};

class hkError : public hkReferencedObject {
public:
  hkError() {}
  virtual ~hkError() {}
};

struct hkPointerMap {
  void* m_elem;
  int m_numElems;
  int m_hashMod;
  hkPointerMap();                                  // 0xa4d860
  ~hkPointerMap();
  void insert(const void* key, int val);           // 0xa4cc80
};

void hkArrayFree(void* p, int n);

template <class T> struct hkArray {
  T* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  ~hkArray() { if (m_capacityAndFlags >= 0) hkArrayFree(m_data, m_capacityAndFlags); }
};

class HavokError : public hkError {
public:
  HavokError();
  virtual ~HavokError() {}
  hkPointerMap m_disabledAssertIds;
  hkArray<int> m_sections;
  void setEnabled(int id) { m_disabledAssertIds.insert((const void*)id, 1); }
};

// FUNCTION: 0061a520 ??0HavokError@@QAE@XZ
HavokError::HavokError() {
  setEnabled(0x6cee9071);
  setEnabled(0x6e8d163b);
  setEnabled(0x34df5494);
  setEnabled(0xf0ff0080);
  setEnabled(0x2ff8c16f);
  setEnabled(0xf0ff0082);
  setEnabled(0x11fce585);
  setEnabled(0x2a2cde91);
  setEnabled(0x74d64d);
  setEnabled(0x267bc474);
  setEnabled(0x47b91356);
  setEnabled(0x585dc0db);
  setEnabled(0x234f224a);
  setEnabled(0xf3768206);
  setEnabled(0x47b91356);
  setEnabled(0x555b54ab);
  setEnabled(0xf0e546a);
  setEnabled(0xad6788dd);
  setEnabled(0x38f1276d);
  setEnabled(0x20096aae);
}
