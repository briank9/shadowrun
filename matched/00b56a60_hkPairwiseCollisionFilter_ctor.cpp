// STATUS: MATCH 00b56a60
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Constructor of a filter with an empty list of pairs of bodies that may not touch.
// BATCH: fresh_0333
// FUNCTION: 00b56a60
struct hkRef_00b56a60 {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    hkRef_00b56a60() : m_referenceCount(1) {}
};
struct hkCollidableCollidableFilter { virtual void cc(); };
struct hkShapeCollectionFilter { virtual void sc(); };
struct hkRayShapeCollectionFilter { virtual void rsc(); };
struct hkRayCollidableFilter { virtual void rc(); };
struct hkCollisionFilter_00b56a60
    : hkRef_00b56a60
    , hkCollidableCollidableFilter
    , hkShapeCollectionFilter
    , hkRayShapeCollectionFilter
    , hkRayCollidableFilter
{
    int f18;
    int f1c;
    unsigned int m_type;
    int f24, f28, f2c;
    hkCollisionFilter_00b56a60() : m_type(0) {}
};
struct hkEntityListener_00b56a60 { virtual void el(); };
struct hkPairwiseCollisionFilter_00b56a60
    : hkCollisionFilter_00b56a60
    , hkEntityListener_00b56a60
{
    int m_ptr;
    int m_size;
    int m_capAndFlags;
    hkPairwiseCollisionFilter_00b56a60(void* unused);
};
hkPairwiseCollisionFilter_00b56a60::hkPairwiseCollisionFilter_00b56a60(void* unused)
    : m_ptr(0), m_size(0), m_capAndFlags(0x80000000)
{
    (void)unused;
}
