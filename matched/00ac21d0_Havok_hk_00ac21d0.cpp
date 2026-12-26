// STATUS: MATCH
// DOES: [Physics] Changes the reference at +0x8c of the object: adds a reference to the new object, gives up the one to the old object (destroying it when that was the last) and stores the new address; used by 2 functions.
// NAME: Havok_HkRef_Set_8c
// Havok::hk_00ac21d0 (00ac21d0)
class hkReferencedObject {
public:
  virtual ~hkReferencedObject() throw() {}
  void addReference() {
    if (m_memSizeAndFlags != 0) ++m_referenceCount;
  }
  void removeReference() {
    if (m_memSizeAndFlags != 0) {
      --m_referenceCount;
      if (m_referenceCount == 0) delete this;
    }
  }
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct Obj {
  char pad[0x8c];
  hkReferencedObject* m_8c;
  void set(hkReferencedObject* p) {
    if (p) p->addReference();
    if (m_8c) m_8c->removeReference();
    m_8c = p;
  }
};
// FUNCTION: 00ac21d0 ?set@Obj@@QAEXPAVhkReferencedObject@@@Z
void fn(Obj* o, hkReferencedObject* p) { o->set(p); }
