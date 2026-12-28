// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Destroys a hkConvexPieceMeshShape and gives both references back.
// NAME: hkConvexPieceMeshShape_dtor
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
  int pad08[2];
};
struct hkSubBase {
  virtual ~hkSubBase() {}
  int pad;
  hkReferencedObject* m_a;
  hkReferencedObject* m_b;
};
struct hkDerived : hkBaseObject, hkSubBase {
  virtual ~hkDerived();
};
// FUNCTION: 00a6a150 ??1hkDerived@@UAE@XZ
hkDerived::~hkDerived() {
  m_b->removeReference();
  m_a->removeReference();
}
