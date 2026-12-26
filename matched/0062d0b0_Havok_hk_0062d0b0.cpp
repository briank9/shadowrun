// STATUS: MATCH
// DOES: [Loading] Loads the movement settings of the character physics and creates the character body from them.
// NAME: Havok_LoadCharacterProxy
// Havok::hk_0062d0b0: loads an hkpCharacterProxyCinfo from an archive and creates an hkpCharacterProxy.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b754

typedef float hkReal;

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cl); // 0xa49c70
    void deallocateChunk(void* p, int nbytes, int cl);
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_tlsIdx); }
};

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0) { x = a; y = b; z = c; w = d; }
};

struct hkReferencedObject {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    void removeReference_00ac1820(); // 0xac1820
};

struct hkpShapePhantom : hkReferencedObject {};

struct Archive {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void read(void* dst, int size); // 0x18
};

struct hkpCharacterProxyCinfo {
    hkpCharacterProxyCinfo() {
        m_position.set(0.0f, 0.0f, 0.0f);
        m_velocity.set(0.0f, 0.0f, 0.0f);
        m_dynamicFriction = 1.0f;
        m_staticFriction = 0.0f;
        m_keepContactTolerance = 0.1f;
        m_up.set(0.0f, 1.0f, 0.0f);
        m_extraUpStaticFriction = 0.0f;
        m_extraDownStaticFriction = 0.0f;
        m_shapePhantom = 0;
        m_keepDistance = 0.05f;
        m_contactAngleSensitivity = 10.0f;
        m_userPlanes = 4;
        m_maxCharacterSpeedForSolver = 10;
        m_characterStrength = 3.40282e38f;
        m_characterMass = 0;
        m_maxSlope = 3.14159265358979f * .5f;
        m_penetrationRecoverySpeed = 1.0f;
        m_maxCastIterations = 10;
        m_refreshManifoldInCheckSupport = false;
    }
    hkVector4 m_position;
    hkVector4 m_velocity;
    hkReal m_dynamicFriction;
    hkReal m_staticFriction;
    hkReal m_keepContactTolerance;
    hkVector4 m_up;
    hkReal m_extraUpStaticFriction;
    hkReal m_extraDownStaticFriction;
    hkpShapePhantom* m_shapePhantom;
    hkReal m_keepDistance;
    hkReal m_contactAngleSensitivity;
    unsigned int m_userPlanes;
    hkReal m_maxCharacterSpeedForSolver;
    hkReal m_characterStrength;
    hkReal m_characterMass;
    hkReal m_maxSlope;
    hkReal m_penetrationRecoverySpeed;
    int m_maxCastIterations;
    bool m_refreshManifoldInCheckSupport;
};

struct hkpCharacterProxy : hkReferencedObject {
    __forceinline void* operator new(unsigned int nbytes) {
        hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk((int)nbytes, 0x32);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    __forceinline void operator delete(void* p) {
        hkReferencedObject* b = (hkReferencedObject*)p;
        hkThreadMemory::getInstance().deallocateChunk(p, b->m_memSizeAndFlags, 0x32);
    }
    hkpCharacterProxy(const hkpCharacterProxyCinfo& info); // 0xb5a700
    char pad[0xc0 - 8];
};

// FUNCTION: 0062d0b0
hkpCharacterProxy* hk_0062d0b0(hkpShapePhantom* phantom, Archive* ar, void* unused, hkReal* keepDistanceOut) {
    int version;
    ar->read(&version, 4);
    hkpCharacterProxyCinfo info;
    ar->read(&info.m_dynamicFriction, 4);
    ar->read(&info.m_staticFriction, 4);
    ar->read(&info.m_keepDistance, 4);
    ar->read(&info.m_contactAngleSensitivity, 4);
    ar->read(&info.m_keepContactTolerance, 4);
    ar->read(&info.m_characterStrength, 4);
    ar->read(&info.m_characterMass, 4);
    ar->read(&info.m_maxSlope, 4);
    ar->read(&info.m_penetrationRecoverySpeed, 4);
    *keepDistanceOut = info.m_keepDistance;
    info.m_shapePhantom = phantom;
    hkpCharacterProxy* proxy = new hkpCharacterProxy(info);
    phantom->removeReference_00ac1820();
    return proxy;
}
