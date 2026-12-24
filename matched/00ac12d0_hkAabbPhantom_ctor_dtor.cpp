// STATUS: MATCH
// DOES: [Physics] Constructor of hkAabbPhantom: sets up the phantom world object with empty listener lists, copies the bounding box and stores the collision filter.
// FUNCTION: 00ac12d0
// FLAGS: /O2 /Gy /EHs-c- /GS-
struct hkVector4 { float x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct hkAabb { hkVector4 m_min, m_max; };
template<class T> struct hkArray {
    T* m_data; int m_size; int m_capacityAndFlags;
    __forceinline hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};
struct __declspec(novtable) hkWorldObject {
    hkWorldObject(const void* shape, int type);
    virtual ~hkWorldObject();
    char pad4[0xc];
    char m_collidable[0x10];
    signed char m_ownerOffset;
    char pad21[0xb];
    unsigned int m_collisionFilterInfo;
    char pad30[0x28];
};
struct __declspec(novtable) hkPhantom : hkWorldObject {
    hkArray<void*> m_overlapListeners;
    hkArray<void*> m_phantomListeners;
    __forceinline hkPhantom(const void* shape) : hkWorldObject(shape, 2) {
        char* c = m_collidable; c[0x10] = (char)((char*)this - c);
    }
    virtual ~hkPhantom();
};
struct hkAabbPhantom : hkPhantom {
    hkAabb m_aabb;
    hkArray<void*> m_overlappingCollidables;
    hkAabbPhantom(const hkAabb& aabb, unsigned int collisionFilterInfo);
    virtual ~hkAabbPhantom();
};
hkAabbPhantom::hkAabbPhantom(const hkAabb& aabb, unsigned int collisionFilterInfo)
    : hkPhantom(0)
{
    m_aabb = aabb;
    m_collisionFilterInfo = collisionFilterInfo;
}
