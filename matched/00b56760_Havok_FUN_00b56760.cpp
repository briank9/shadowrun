// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Constructor of a filter with an empty list of pairs of bodies.
// NAME: hkPairwiseCollisionFilter_ctorEmpty_00b56760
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
struct hkListener { virtual ~hkListener() {} };

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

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

class DerivedFilter : public hkCollisionFilter, public hkListener {
public:
    DerivedFilter();
    hkArray<int> m_arr;
};

// FUNCTION: 00b56760
DerivedFilter::DerivedFilter() {}
