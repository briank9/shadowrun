// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct hkRefObj {
    virtual void dtor(int flags);
    short m_4; short m_6;
};
struct hkShapeContainer { virtual ~hkShapeContainer() {} };
struct hkBaseObject { virtual ~hkBaseObject() {} };
struct hkTriSampledHeightFieldCollection : hkBaseObject, hkShapeContainer {
    int pad8; int padC;
    hkRefObj* m_18;
    virtual ~hkTriSampledHeightFieldCollection();
};

// FUNCTION: 00a55b30 ??1hkTriSampledHeightFieldCollection@@UAE@XZ
hkTriSampledHeightFieldCollection::~hkTriSampledHeightFieldCollection()
{
    if (m_18->m_4 != 0 && --m_18->m_6 == 0)
        m_18->dtor(1);
}
