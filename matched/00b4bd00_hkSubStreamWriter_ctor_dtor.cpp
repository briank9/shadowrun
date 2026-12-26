// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Constructor of a writer that counts its places from the present place of another one.
// NAME: hkSubStreamWriter_ctor
struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    virtual void vf00();
    hkReferencedObject() : m_referenceCount(1) {}
};
struct StreamWriter {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual int vf07();
};
struct hkSubStreamWriter : hkReferencedObject {
    StreamWriter* m_child;
    int m_offset;
    hkSubStreamWriter(StreamWriter* child);
};
// FUNCTION: 00b4bd00
hkSubStreamWriter::hkSubStreamWriter(StreamWriter* child) : m_child(child) {
    m_offset = child->vf07();
}
