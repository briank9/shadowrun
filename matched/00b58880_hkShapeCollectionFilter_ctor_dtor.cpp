// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of the filter for joined bodies that was loaded from a file: only sets its vtables.
// NAME: hkConstrainedSystemFilter_ctorFinish
class hkReferencedObject {
public:
    hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() throw() {}
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
struct hkCollidableCollidableFilter { virtual ~hkCollidableCollidableFilter() {} };
struct hkShapeCollectionFilter { virtual ~hkShapeCollectionFilter() {} };
struct hkRayShapeCollectionFilter { virtual ~hkRayShapeCollectionFilter() {} };
struct hkRayCollidableFilter { virtual ~hkRayCollidableFilter() {} };
struct hkConstraintListener { virtual ~hkConstraintListener() {} };

class hkCollisionFilter : public hkReferencedObject,
                          public hkCollidableCollidableFilter,
                          public hkShapeCollectionFilter,
                          public hkRayShapeCollectionFilter,
                          public hkRayCollidableFilter {
public:
    hkCollisionFilter() : m_type(0) {}
    char pad[8];
    int m_type;
    char pad2[0xc];
};

class hkConstrainedSystemFilter : public hkCollisionFilter, public hkConstraintListener {
public:
    hkConstrainedSystemFilter(void* unused);
};

// FUNCTION: 00b58880
hkConstrainedSystemFilter::hkConstrainedSystemFilter(void* unused) {
}
