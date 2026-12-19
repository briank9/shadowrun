// STATUS: 7.7%
// FUNCTION: 00ac12d0
// FLAGS: /O2 /Gy

struct hkAabb {
    float minX, minY, minZ, minW;
    float maxX, maxY, maxZ, maxW;
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

struct hkWorldObject {
    void** vftable;
    char pad4[0xc];
    char m_collidable[0x10];
    signed char m_ownerOffset;
    char pad21[0xb];
    unsigned int m_filterInfo;
    char pad30[0x28];
    hkWorldObject(void* shape, int type);
};

struct hkAabbPhantom : hkWorldObject {
    hkArray m_arr58;
    hkArray m_arr64;
    hkAabb m_aabb;
    hkArray m_arr90;

    hkAabbPhantom(const hkAabb& aabb, unsigned int collisionFilterInfo);
};

hkAabbPhantom::hkAabbPhantom(const hkAabb& aabb, unsigned int collisionFilterInfo)
    : hkWorldObject(0, 2)
{
    m_ownerOffset = (signed char)((char*)this - m_collidable);
    vftable = (void**)0x00fe9864;
    m_aabb = aabb;
    m_filterInfo = collisionFilterInfo;
}
