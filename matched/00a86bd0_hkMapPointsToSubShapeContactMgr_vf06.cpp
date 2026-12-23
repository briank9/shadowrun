// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Maps a time of impact event on a convex list to its sub shapes and passes it on, or rejects it if the points span several sub shapes.
// Stock Havok source: hkpMapPointsToSubShapeContactMgr::addToi (hkpConvexListUtils.h).
enum ToiAccept { TOI_ACCEPT, TOI_REJECT };
typedef char hkShapeBuffer[512];
inline void* operator new(unsigned int, void* p) { return p; }
struct hkShape {
    virtual ~hkShape();
    int m_ref;
    int m_userData;
    int m_type;
    int m_pad;
    int getType() const { return m_type; }
};
struct hkShapeContainer {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual const hkShape* getChildShape(unsigned int key, char* buffer) const;   // +0x14
};
struct hkConvexListShape : hkShape, hkShapeContainer {};
struct hkCdBody {
    const hkShape* m_shape;
    unsigned int m_shapeKey;
    const void* m_motion;
    const hkCdBody* m_parent;
    hkCdBody() {}
    hkCdBody(const hkCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
    void setShape(const hkShape* shape, unsigned int key) { m_shape = shape; m_shapeKey = key; }
    const hkShape* getShape() const { return m_shape; }
};
struct hkGskCache {
    unsigned short m_vertices[4];                                 // sub shape key in the high byte
    unsigned char m_dimA;
    unsigned char m_dimB;
};
struct hkContactMgr {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual ToiAccept addToi(const hkCdBody& a, const hkCdBody& b, const void* input, void* output, float toi, void* cp, const hkGskCache* contactCache, float& projectedVelocity, void* propertiesOut);
};
struct hkMapPointsToSubShapeContactMgr {
    char pad_0[0xc];
    hkContactMgr* m_contactMgr;
    bool m_invalidPointHit;
    ToiAccept addToi(const hkCdBody& a, const hkCdBody& b, const void* input, void* output, float toi, void* cp, const hkGskCache* contactCache, float& projectedVelocity, void* propertiesOut);
};

// FUNCTION: 00a86bd0
ToiAccept hkMapPointsToSubShapeContactMgr::addToi(const hkCdBody& a, const hkCdBody& b, const void* input, void* output, float toi, void* cp, const hkGskCache* contactCache, float& projectedVelocity, void* propertiesOut) {
    const hkCdBody* aMod = &a;
    const hkCdBody* bMod = &b;
    hkCdBody aTemp;
    hkCdBody bTemp;
    if (a.getShape()->getType() == 0x11) {
        int shapeKey = (0xff00 & contactCache->m_vertices[0]) >> 8;
        for (int i = 1; i < contactCache->m_dimA; ++i) {
            int shapeKey2 = (0xff00 & contactCache->m_vertices[i]) >> 8;
            if (shapeKey2 != shapeKey) {
                m_invalidPointHit = true;
                return TOI_REJECT;
            }
        }
        __declspec(align(16)) hkShapeBuffer buffer;
        const hkShape* childShape = static_cast<const hkConvexListShape*>(a.getShape())->getChildShape(shapeKey, buffer);
        new (&aTemp) hkCdBody(&a);
        aTemp.setShape(childShape, shapeKey);
        aMod = &aTemp;
    }
    if (b.getShape()->getType() == 0x11) {
        int shapeKey = (0xff00 & contactCache->m_vertices[contactCache->m_dimA]) >> 8;
        for (int i = contactCache->m_dimA + 1; i < contactCache->m_dimA + contactCache->m_dimB; ++i) {
            int shapeKey2 = (0xff00 & contactCache->m_vertices[i]) >> 8;
            if (shapeKey2 != shapeKey) {
                m_invalidPointHit = true;
                return TOI_REJECT;
            }
        }
        __declspec(align(16)) hkShapeBuffer buffer;
        const hkShape* childShape = static_cast<const hkConvexListShape*>(b.getShape())->getChildShape(shapeKey, buffer);
        new (&bTemp) hkCdBody(&b);
        bTemp.setShape(childShape, shapeKey);
        bMod = &bTemp;
    }
    return m_contactMgr->addToi(*aMod, *bMod, input, output, toi, cp, contactCache, projectedVelocity, propertiesOut);
}
