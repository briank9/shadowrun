// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Destroys a hkMoppBvTreeShape and gives the reference to its Mopp code back.
// NAME: hkMoppBvTreeShape_dtor_00a61960
struct hkReferencedObject {
  virtual void vf00(int flags);
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
  void removeReference() const {
    if (m_memSizeAndFlags != 0) {
      --((hkReferencedObject*)this)->m_referenceCount;
      if (m_referenceCount == 0) {
        ((hkReferencedObject*)this)->vf00(1);
      }
    }
  }
};
struct hkBaseObject {
  virtual ~hkBaseObject() {}
  unsigned short m_memSizeAndFlags;
  short m_referenceCount;
};
struct hkSubBase {
  virtual ~hkSubBase() {}
  hkReferencedObject* m_a;
};
struct hkSub : hkSubBase {
  ~hkSub() {
    m_a->removeReference();
  }
};
struct hkDerived : hkBaseObject {
  char pad[8];
  hkSub m_sub;
  hkReferencedObject* m_b;
  virtual ~hkDerived();
};
// FUNCTION: 00a61960 ??1hkDerived@@UAE@XZ
hkDerived::~hkDerived() {
  m_b->removeReference();
}
