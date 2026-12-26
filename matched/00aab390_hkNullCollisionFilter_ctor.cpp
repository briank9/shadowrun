// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the collision filter that lets everything through.
// NAME: hkNullCollisionFilter_ctor

struct hkBaseObject {
    virtual ~hkBaseObject();
};
struct hkReferencedObject : public hkBaseObject {
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    hkReferencedObject() { m_referenceCount = 1; }
};
struct hkCollidableCollidableFilter { virtual void vf00(); };
struct hkShapeCollectionFilterBase { virtual void vf00(); };
struct hkRayShapeCollectionFilter { virtual void vf00(); };
struct hkRayCollidableFilter { virtual void vf00(); };

struct hkShapeCollectionFilter : public hkReferencedObject,
    public hkCollidableCollidableFilter,
    public hkShapeCollectionFilterBase,
    public hkRayShapeCollectionFilter,
    public hkRayCollidableFilter {
};

struct hkNullCollisionFilter : public hkShapeCollectionFilter {
    char m_pad18[8];
    int m_20;

    hkNullCollisionFilter();
};

// FUNCTION: 00aab390
hkNullCollisionFilter::hkNullCollisionFilter() {
    m_20 = 1;
}
