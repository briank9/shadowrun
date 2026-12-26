// STATUS: MATCH
// DOES: [Debug] Creates the standard error reporter with the function that prints its texts.
// hkDefaultError::ctor_dtor (00a4be30)
inline void* operator new(unsigned int, void* p) throw() { return p; }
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
struct hkDefaultError : public hkReferencedObject {
  Member m_8;
  hkArray m_14;
  int m_20;
  int m_24;
  hkDefaultError(int a, int b) {
    m_20 = a;
    m_24 = b;
  }
};
// FUNCTION: 00a4be30 ??0hkDefaultError@@QAE@HH@Z
hkDefaultError* fn(hkDefaultError* o, int a, int b) { return new (o) hkDefaultError(a, b); }
