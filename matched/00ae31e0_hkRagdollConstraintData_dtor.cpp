// STATUS: MATCH
// FUNCTION: 0x00ae31e0
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Destroys the data of a ragdoll joint and gives its three motors back.
// NAME: hkRagdollConstraintData_dtor

extern void* g_vftable_base;
extern void* g_vftable_derived;

struct hkReferencedObject {
    virtual ~hkReferencedObject() {}
    short m_memSizeAndFlags;
    short m_referenceCount;
    void removeReference() const
    {
        if (m_memSizeAndFlags != 0) {
            --const_cast<hkReferencedObject*>(this)->m_referenceCount;
            if (m_referenceCount == 0) {
                delete this;
            }
        }
    }
};

struct hkRagdollConstraintData {
    void* vptr;
    char pad_04[0xdc];
    hkReferencedObject* m_motors[3];

    void dtor();
};

void hkRagdollConstraintData::dtor()
{
    vptr = &g_vftable_derived;
    for (int i = 0; i < 3; ++i) {
        if (m_motors[i]) {
            m_motors[i]->removeReference();
        }
    }
    vptr = &g_vftable_base;
}
