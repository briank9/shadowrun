// STATUS: MATCH hkRigidBody::clone
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Makes a copy of a rigid body.
// NAME: hkRigidBody::clone
typedef unsigned int hkUint32;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754
struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cl);      // 0xa49c70
    __forceinline static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
struct __declspec(align(16)) hkVector4 { float x, y, z, w; };
struct hkString {
    __forceinline static void memCpy16(void* dst, const void* src, int numQuadWords) {
        const hkUint32* src32 = reinterpret_cast<const hkUint32*>(src);
        hkUint32* dst32 = reinterpret_cast<hkUint32*>(dst);
        for (int i = 0; i < numQuadWords; ++i) {
            dst32[0] = src32[0];
            dst32[1] = src32[1];
            dst32[2] = src32[2];
            dst32[3] = src32[3];
            dst32 += 4;
            src32 += 4;
        }
    }
};
class hkReferencedObject {
public:
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
    virtual ~hkReferencedObject() {}
    unsigned short m_memSizeAndFlags;   // 0x04
    short m_referenceCount;             // 0x06
};
class hkMaxSizeMotion;
class hkMotion : public hkReferencedObject {
public:
    __forceinline hkMotion() { m_savedMotion = 0; }
    virtual ~hkMotion();
    char m_type;                        // 0x08
    hkVector4 m_state[17];              // 0x10
    hkMaxSizeMotion* m_savedMotion;     // 0x120
};
class hkMaxSizeMotion : public hkMotion {
public:
    __forceinline hkMaxSizeMotion() {}
    virtual ~hkMaxSizeMotion();
    __forceinline void* operator new(unsigned int nbytes) {
        hkMaxSizeMotion* b = static_cast<hkMaxSizeMotion*>(hkThreadMemory::getInstance().allocateChunk(nbytes, 0x2c));
        b->m_memSizeAndFlags = static_cast<unsigned short>(nbytes);
        return b;
    }
    __forceinline void operator delete(void*) {}
};
struct hkRigidBodyCinfo {
    hkRigidBodyCinfo();                 // 0xac2090
    hkVector4 m_data[12];
};
class hkWorldObject : public hkReferencedObject {
public:
    int m_world;                        // 0x08
    void* m_userData;                   // 0x0c
    const void* m_shape;                // 0x10, start of the collidable
    int m_shapeKey;                     // 0x14
    const void* m_motionState;          // 0x18
    char pad1c[0x2c];
    const char* m_name;                 // 0x48
    void copyProperties(const hkWorldObject* otherObj);   // 0xaae790
};
class hkEntity : public hkWorldObject {
public:
    char pad4c[0x54];
    hkMaxSizeMotion m_motion;           // 0xa0
};
class hkRigidBody : public hkEntity {
public:
    hkRigidBody(const hkRigidBodyCinfo& info);   // 0xab3070
    virtual ~hkRigidBody();
    virtual void v01();
    virtual void v02();
    virtual const void* getMotionState(); // 0x0c
    virtual void v04();
    virtual hkRigidBody* clone() const; // 0x14
    void getCinfo(hkRigidBodyCinfo& info) const; // 0xab3270
    __forceinline void* operator new(unsigned int nbytes) {
        hkRigidBody* b = static_cast<hkRigidBody*>(hkThreadMemory::getInstance().allocateChunk(nbytes, 0x2b));
        b->m_memSizeAndFlags = static_cast<unsigned short>(nbytes);
        return b;
    }
    __forceinline void operator delete(void*) {}
    int f1d0[12];                       // 0x1d0
};
// FUNCTION: 00ab37e0
hkRigidBody* hkRigidBody::clone() const
{
    hkRigidBodyCinfo ci;
    getCinfo(ci);
    hkRigidBody* rb = new hkRigidBody(ci);
    hkString::memCpy16(&rb->m_motion, &m_motion, sizeof(hkMaxSizeMotion) >> 4);
    if (m_motion.m_savedMotion)
    {
        hkMaxSizeMotion* savedMotion = new hkMaxSizeMotion();
        rb->m_motion.m_savedMotion = savedMotion;
        hkString::memCpy16(savedMotion, m_motion.m_savedMotion, sizeof(hkMaxSizeMotion) >> 4);
    }
    rb->m_motionState = rb->getMotionState();
    rb->copyProperties(this);
    rb->m_name = m_name;
    rb->m_userData = m_userData;
    return rb;
}
