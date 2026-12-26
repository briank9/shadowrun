// STATUS: MATCH (volatile_store_order)
// FUNCTION: 00ab6920
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the constraint that leads a point along a path: no path, no friction, both transforms at rest.
// NAME: hkPointToPathConstraintData_ctor
struct Vec4 {
    float x, y, z, w;
    __forceinline void setZero4() {
        *(volatile float*)&w = 0.0f;
        *(volatile float*)&z = 0.0f;
        *(volatile float*)&y = 0.0f;
        *(volatile float*)&x = 0.0f;
    }
};
struct Mat3 {
    Vec4 c0, c1, c2;
    __forceinline void setIdentity() {
        float z = 0.0f;
        *(volatile float*)&c0.x = z; c0.y = z; c0.z = z; c0.w = z;
        c1.x = z; *(volatile float*)&c1.y = z; c1.z = z; c1.w = z;
        c2.x = z; c2.y = z; *(volatile float*)&c2.z = z; c2.w = z;
        c0.x = 1.0f;
        c1.y = 1.0f;
        c2.z = 1.0f;
    }
};
struct Transform {
    Mat3 rot;
    Vec4 pos;
    __forceinline void setIdentity() {
        rot.setIdentity();
        pos.setZero4();
    }
};
struct Sub {
    unsigned short f0;
    unsigned char pad2[0xa];
    int fc;
    float f10;
    bool f14;
    void Init(void* owner);
};
class HavokCtrl {
public:
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    unsigned int m_userData;
    Sub m_sub;
    unsigned char pad24[0xc];
    Transform m_t1;
    Transform m_t2;
    virtual void vf0();
    HavokCtrl();
};
HavokCtrl::HavokCtrl() {
    m_refCount = 1;
    *(volatile unsigned int*)&m_userData = 0;
    *(volatile unsigned short*)&m_sub.f0 = 1;
    *(volatile float*)&m_sub.f10 = 0.0f;
    *(volatile int*)&m_sub.fc = 0;
    *(volatile bool*)&m_sub.f14 = true;
    m_t1.setIdentity();
    m_t2.setIdentity();
    m_sub.Init(this);
}
