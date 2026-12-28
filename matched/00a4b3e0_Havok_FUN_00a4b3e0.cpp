// STATUS: MATCH
// FUNCTION: 0x00a4b3e0
// 00a4b3e0  Havok::FUN_00a4b3e0
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Core] Replaces the global object that opens files for Havok (0x195b914) and gives back the reference to the old one.
// NAME: hkStreambufFactory_SetInstance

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

extern hkReferencedObject* g_ptr;

void __cdecl FUN_00a4b3e0(hkReferencedObject* p)
{
    if (g_ptr) {
        g_ptr->removeReference();
    }
    g_ptr = p;
}
