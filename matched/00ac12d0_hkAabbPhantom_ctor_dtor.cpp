// STATUS: 9.0% virtual base + float field copy (up from 7.7%)
// FLAGS: /O2 /Gy /EHs-c- /GS-
// FUNCTION: 00ac12d0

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
    virtual void v0() {}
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
    m_aabb.minX = aabb.minX;
    m_aabb.minY = aabb.minY;
    m_aabb.minZ = aabb.minZ;
    m_aabb.minW = aabb.minW;
    m_aabb.maxX = aabb.maxX;
    m_aabb.maxY = aabb.maxY;
    m_aabb.maxZ = aabb.maxZ;
    m_aabb.maxW = aabb.maxW;
    m_filterInfo = collisionFilterInfo;
}
