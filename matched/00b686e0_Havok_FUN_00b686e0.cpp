// STATUS: MATCH (gen_clusters: H35)
// DOES: [Physics] Completes a hkPhantomOverlapListener loaded from a file: sets its vtables and one reference; null is allowed.
// NAME: hkPhantomOverlapListener_FinishLoaded_00b686e0
// placement-new factory `if (p) new (p) D();` of a Havok shape (hkReferencedObject refcount 1 + a second
// polymorphic base at +0x8).
inline void* operator new(unsigned, void* p) { return p; }
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkpShapeContainer { virtual ~hkpShapeContainer() {} virtual int getNumChildShapes() const; };
struct D : hkReferencedObject, hkpShapeContainer {
    D() {  }
    virtual ~D();
};

// FUNCTION: 00b686e0
void F_00b686e0(void* p) { if (p) new (p) D(); }
