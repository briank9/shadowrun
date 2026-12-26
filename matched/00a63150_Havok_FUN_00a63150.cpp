// STATUS: MATCH (gen_clusters: H12)
// DOES: [Physics] Constructor of a hkListShape, a list of shapes (type 0xa), that was loaded from a file.
// NAME: hkListShape_ctorFinish_00a63150
// Havok shape ctor: hkReferencedObject (refcount 1) + a second polymorphic base at +0x10 (its inline ctor's
// vptr store survives), then the type/member store in the body. The int argument is unused.
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkpShapeContainer { virtual ~hkpShapeContainer() {} virtual int getNumChildShapes() const; };
struct hkpShape : hkReferencedObject {
    unsigned m_userData;                               // +0x08
    int m_type;                                        // +0x0c
    hkpShape() {}
};
struct D : hkpShape, hkpShapeContainer {
    D(int);
    virtual ~D();
};

// FUNCTION: 00a63150
D::D(int) { m_type = 0xa; }
