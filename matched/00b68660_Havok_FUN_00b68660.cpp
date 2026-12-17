// STATUS: MATCH (gen_clusters: H12)
// Havok shape ctor: hkReferencedObject (refcount 1) + a second polymorphic base at +0x8 (its inline ctor's
// vptr store survives), then the type/member store in the body.
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkpShapeContainer { virtual ~hkpShapeContainer() {} virtual int getNumChildShapes() const; };
struct D : hkReferencedObject, hkpShapeContainer {
    int m_c;                                           // +0x0c
    D();
    virtual ~D();
};

// FUNCTION: 00b68660
D::D() { m_c = 0; }
