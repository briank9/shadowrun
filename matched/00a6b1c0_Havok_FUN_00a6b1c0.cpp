// STATUS: MATCH (gen_clusters: H35)
// DOES: [Physics] Completes a hkShapeContainer loaded from a file: sets its vtables and one reference; null is allowed.
// NAME: hkShapeContainer_FinishLoaded_00a6b1c0
// placement-new factory `if (p) new (p) D();` of a Havok shape (hkReferencedObject refcount 1 + a second
// polymorphic base at +0x14).
inline void* operator new(unsigned, void* p) { return p; }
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
    int m_10;                                          // +0x10
    hkpShape() {}
};
struct D : hkpShape, hkpShapeContainer {
    D() { m_type = 0x11; }
    virtual ~D();
};

// FUNCTION: 00a6b1c0
void F_00a6b1c0(void* p) { if (p) new (p) D(); }
