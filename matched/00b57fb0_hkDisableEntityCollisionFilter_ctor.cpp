// STATUS: MATCH 00b57fb0
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Physics] Constructor of a filter with an empty list of bodies that touch nothing.
// BATCH: fresh_0333
// FUNCTION: 00b57fb0
struct hkRef_00b57fb0 {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    hkRef_00b57fb0() : m_referenceCount(1) {}
};
struct hkCollidableCollidableFilter { virtual void cc(); };
struct hkShapeCollectionFilter { virtual void sc(); };
struct hkRayShapeCollectionFilter { virtual void rsc(); };
struct hkRayCollidableFilter { virtual void rc(); };
struct hkCollisionFilter_00b57fb0
    : hkRef_00b57fb0
    , hkCollidableCollidableFilter
    , hkShapeCollectionFilter
    , hkRayShapeCollectionFilter
    , hkRayCollidableFilter
{
    int f18;
    int f1c;
    unsigned int m_type;
    int f24, f28, f2c;
    hkCollisionFilter_00b57fb0() : m_type(0) {}
};
struct hkEntityListener_00b57fb0 { virtual void el(); };
struct hkDisableEntityCollisionFilter_00b57fb0
    : hkCollisionFilter_00b57fb0
    , hkEntityListener_00b57fb0
{
    int m_ptr;
    int m_size;
    int m_capAndFlags;
    hkDisableEntityCollisionFilter_00b57fb0(void* unused);
};
hkDisableEntityCollisionFilter_00b57fb0::hkDisableEntityCollisionFilter_00b57fb0(void* unused)
    : m_ptr(0), m_size(0), m_capAndFlags(0x80000000)
{
    (void)unused;
}
