// STATUS: 2.4% subshape key loop; stack alignment/regalloc differ
// FUNCTION: 00a86bd0
// FLAGS: /O2 /Gy
struct Shape {
    char pad0[0xc];
    int m_type;
    char pad10[0x4];
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual int getChildShape(unsigned int key, char* buf);
};

struct CdBody {
    Shape* m_shape;
    unsigned int m_shapeKey;
    int m_motion;
    CdBody* m_parent;
};

struct ContactInfo {
    char pad0[1];
    unsigned char m_keys[7];
    unsigned char m_numA;
    unsigned char m_numB;
};

struct Agent {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual int vf06(CdBody* a, CdBody* b, void* p3, void* p4, void* p5, void* p6, ContactInfo* p7, void* p8, void* p9);
};

struct hkMapPointsToSubShapeContactMgr {
    char pad0[0xc];
    Agent* m_child;
    char m_flag;
    int vf06(CdBody* a, CdBody* b, void* p3, void* p4, void* p5, void* p6, ContactInfo* info, void* p8, void* p9);
};

int hkMapPointsToSubShapeContactMgr::vf06(CdBody* a, CdBody* b, void* p3, void* p4, void* p5, void* p6, ContactInfo* info, void* p8, void* p9) {
    char buf[524];
    CdBody tmpA;
    CdBody tmpB;
    CdBody* pa = a;
    CdBody* pb = b;
    if (a->m_shape->m_type == 0x11) {
        unsigned int key = info->m_keys[0];
        for (int i = 1; i < info->m_numA; ++i) {
            if (info->m_keys[i * 2] != key) {
                m_flag = 1;
                return 1;
            }
        }
        tmpA.m_shape = (Shape*)a->m_shape->getChildShape(key, buf);
        tmpA.m_shapeKey = key;
        tmpA.m_motion = a->m_motion;
        tmpA.m_parent = a;
        pa = &tmpA;
    }
    if (b->m_shape->m_type == 0x11) {
        int base = info->m_numA;
        unsigned int key = info->m_keys[base * 2];
        int end = base + info->m_numB;
        for (int i = base + 1; i < end; ++i) {
            if (info->m_keys[i * 2] != key) {
                m_flag = 1;
                return 1;
            }
        }
        tmpB.m_shape = (Shape*)b->m_shape->getChildShape(key, buf);
        tmpB.m_shapeKey = key;
        tmpB.m_motion = b->m_motion;
        tmpB.m_parent = b;
        pb = &tmpB;
    }
    return m_child->vf06(pa, pb, p3, p4, p5, p6, info, p8, p9);
}
