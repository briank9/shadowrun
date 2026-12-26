// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Appends a part to a powered chain: the points in both bodies, the wanted rotation and its three motors.
// NAME: hkPoweredChainData_addConstraintInfoInBodySpace
struct hkArrayUtil { static void _reserveMore(void* array, int elemSize); };

struct hkVector4 {
    float x, y, z, w;
    hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
extern const hkVector4 g_vec;

struct hkReferencedObject {
    void* vt;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void addReference() { if (m_memSizeAndFlags != 0) m_referenceCount++; }
};

struct Rec {
    hkVector4 a, b, c, d;
    hkReferencedObject* p;
    hkReferencedObject* q;
    hkReferencedObject* r;
    bool flag;
};

template <class T> struct hkArray {
    enum { CAPACITY_MASK = 0x3fffffff };
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
    T& expandOne() {
        if (m_size == getCapacity())
            hkArrayUtil::_reserveMore(this, sizeof(T));
        return m_data[m_size++];
    }
};

struct Owner {
    char pad[0x18];
    hkArray<Rec> m_recs;
    void Push(const hkVector4& a, const hkVector4& b, const hkVector4& c,
              hkReferencedObject* p, hkReferencedObject* q, hkReferencedObject* r);
};

// FUNCTION: 00ab4f70
void Owner::Push(const hkVector4& a, const hkVector4& b, const hkVector4& c,
                 hkReferencedObject* p, hkReferencedObject* q, hkReferencedObject* r)
{
    Rec& e = m_recs.expandOne();
    e.a = a;
    e.b = b;
    e.c = c;
    e.p = p;
    p->addReference();
    e.q = q;
    q->addReference();
    e.r = r;
    r->addReference();
    e.flag = false;
    e.d = g_vec;
}
