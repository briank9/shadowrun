// STATUS: MATCH
// hkKeyframedRigidMotion::vf19 (00ab8bb0)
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
struct hkKeyframedRigidMotion {
  char pad[0x120];
  hkReferencedObject* m_120;
  void set(hkReferencedObject* p) {
    if (p) p->addReference();
    if (m_120) m_120->removeReference();
    m_120 = p;
  }
};
// FUNCTION: 00ab8bb0 ?set@hkKeyframedRigidMotion@@QAEXPAVhkReferencedObject@@@Z
void fn(hkKeyframedRigidMotion* o, hkReferencedObject* p) { o->set(p); }
