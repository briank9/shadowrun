// FUNCTION: 0x00ac1bc0 ??0hkWorldObject@@QAE@PAUhkReferencedObject@@E@Z
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHs-c-
struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSize;
    unsigned short m_refCount;
    hkReferencedObject() : m_refCount(1) {}
    void addReference() {
        if (m_memSize != 0) m_refCount++;
    }
};

struct hkArrayBase {
    void* m_data;
    int m_size;
    unsigned int m_cap;
    hkArrayBase() : m_data(0), m_size(0), m_cap(0x80000000) {}
};

struct hkLinkedCollidable {
    hkReferencedObject* m_shape;   // +0x10
    int m_broadPhaseHandle;        // +0x14
    int m_zero1;                   // +0x18
    int m_zero2;                   // +0x1c
    char m_ownerOffset;            // +0x20
    char m_type;                   // +0x21
    short m_pad22;                 // +0x22
    int m_f24;                     // +0x24
    char m_f28;                    // +0x28
    char m_shapeKeyOffset;         // +0x29
    short m_pad2a;                 // +0x2a
    int m_f2c;                     // +0x2c
    int m_pad30;                   // +0x30
    hkArrayBase m_arr1;            // +0x34
};

struct hkWorldObject : hkReferencedObject {
    int m_f8;                      // +0x08
    int m_fc;                      // +0x0c
    hkLinkedCollidable m_coll;     // +0x10
    int m_f40;                     // +0x40
    short m_f44;                   // +0x44
    short m_pad46;                 // +0x46
    int m_f48;                     // +0x48
    hkArrayBase m_arr2;            // +0x4c
    hkWorldObject(hkReferencedObject* shape, unsigned char type);
};

hkWorldObject::hkWorldObject(hkReferencedObject* shape, unsigned char type)
    : m_f8(0), m_fc(0)
{
    m_coll.m_zero1 = 0;
    m_coll.m_zero2 = 0;
    m_coll.m_broadPhaseHandle = -1;
    m_coll.m_shape = shape;
    m_coll.m_f24 = 0;
    m_coll.m_f28 = type;
    m_coll.m_f2c = 0;
    m_coll.m_shapeKeyOffset = 0x7f;
    m_coll.m_shapeKeyOffset = (char)((char*)&m_coll - (char*)&m_coll.m_f24);
    m_coll.m_type = 0;
    m_coll.m_pad22 = 0;
    m_f40 = -0x2f;
    m_f44 = 0;
    m_f48 = 0;
    m_coll.m_ownerOffset = (char)((char*)this - (char*)&m_coll);
    if (shape) shape->addReference();
}
