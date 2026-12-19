// FUNCTION: 00aa6360
// NAME: hkBaseObject::ctor_dtor
// SIZE: 1742
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct hkReferencedObject {
    virtual void dtor(int flags);
    short m_memSizeAndFlags;
    short m_referenceCount;
};

struct hkWorld {
    void* vftable;
    char pad_04[0x48];
    hkReferencedObject* m_obj13;
    hkReferencedObject* m_obj14;
    void dtor();
};

void hkWorld::dtor() {
    hkReferencedObject* p = m_obj13;
    if (p->m_memSizeAndFlags != 0 && --p->m_referenceCount == 0) {
        p->dtor(1);
    }
    m_obj13 = 0;
    p = m_obj14;
    if (p != 0) {
        if (p->m_memSizeAndFlags != 0 && --p->m_referenceCount == 0) {
            p->dtor(1);
        }
        m_obj14 = 0;
    }
}
