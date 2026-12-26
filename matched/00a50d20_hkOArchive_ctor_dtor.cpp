// STATUS: MATCH (base ctor m_refCount(1), bump refcount if m_size!=0)
// DOES: [Core] Creates a writer for binary values on the given stream, with or without turned byte order.
// NAME: hkOArchive_ctor
// FUNCTION: 00a50d20
struct Obj_00a50d20 {
    int pad;
    unsigned short m_size;
    unsigned short m_refCount;
};
struct hkRefObj_00a50d20 {
    virtual ~hkRefObj_00a50d20();
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    hkRefObj_00a50d20() : m_refCount(1) {}
};
struct hkOArchive : hkRefObj_00a50d20 {
    Obj_00a50d20* m_obj;
    unsigned char m_flag;
    hkOArchive(Obj_00a50d20* o, unsigned char f);
};
hkOArchive::hkOArchive(Obj_00a50d20* o, unsigned char f) {
    m_obj = o;
    m_flag = f;
    if (o->m_size != 0) {
        ++o->m_refCount;
    }
}
