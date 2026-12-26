// STATUS: MATCH (/O2 /Gy, hkReferencedObject::addReference)
// FUNCTION: 00a4a800
// FLAGS: /O2 /Gy
// DOES: [Core] Creates an output stream that writes into the given stream object.
// NAME: hkOstream_ctorWriter
struct hkReferencedObject {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    signed short m_referenceCount;
    void addReference() const {
        if (m_memSizeAndFlags != 0) {
            const_cast<hkReferencedObject*>(this)->m_referenceCount++;
        }
    }
};
struct hkOstream {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    signed short m_referenceCount;
    hkReferencedObject* m_writer;
    hkOstream(hkReferencedObject* w);
};
extern "C" void* vt_hkOstream;
hkOstream::hkOstream(hkReferencedObject* w) {
    m_referenceCount = 1;
    vtbl = &vt_hkOstream;
    m_writer = w;
    if (w) {
        w->addReference();
    }
}
