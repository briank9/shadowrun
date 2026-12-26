// STATUS: MATCH
// DOES: [Physics] Creates the search helper for the triangles of a height map and keeps the shape that has them.
// NAME: hkTriSampledHeightFieldBvTreeShape_ctor
// Havok_FUN_00a56330 (00a56330)
class hkReferencedObject {
public:
  hkReferencedObject() throw() : m_referenceCount(1) {}
  virtual ~hkReferencedObject() throw() {}
  void addReference() {
    if (m_memSizeAndFlags != 0) ++m_referenceCount;
  }
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct MidBase : public hkReferencedObject {
  int m_8;
  int m_c;
  MidBase() throw() : m_8(0), m_c(0x13) {}
};
struct ContainerBase {
  virtual ~ContainerBase() throw() {}
};
struct Obj : public MidBase {
  ContainerBase m_container;
  hkReferencedObject* m_14;
  unsigned char m_18;
  Obj(hkReferencedObject* r, unsigned char b);
};
// FUNCTION: 00a56330 ??0Obj@@QAE@PAVhkReferencedObject@@E@Z
Obj::Obj(hkReferencedObject* r, unsigned char b) : m_14(r) {
  r->addReference();
  m_18 = b;
}
