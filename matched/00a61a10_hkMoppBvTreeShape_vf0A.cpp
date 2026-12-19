// STATUS: 87.6%
// FLAGS: /O2 /Gy /EHsc /GS
__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

struct hkMoppCode {
    char pad0[0x10];
    hkVector4 m_offset; // 0x10 (w = scale)
};

struct hkMoppAabbCastVirtualMachine {
    void* p0; void* p1; void* p2; void* p3;
    int i0; int i1; int i2; int i3;
    void aabbQuery(const hkMoppCode* code, const hkAabb& aabb, void* hits);
};

class hkMoppBvTreeShape {
    char pad0[0x14];          // vptr at 0x00..0x03, pad0 at 0x04..0x17
    const hkMoppCode* m_code; // 0x18
public:
    virtual void vf0A(const hkAabb& aabb, void* hits) const;
};

// FUNCTION: 00a61a10
void hkMoppBvTreeShape::vf0A(const hkAabb& aabb, void* hits) const {
    const hkMoppCode* code = m_code;
    hkAabb moppAabb;
    moppAabb.m_min = code->m_offset;
    float maxExt = (float)(16777216.0 / (double)code->m_offset.w);

    hkAabb clampAabb;
    clampAabb.m_min.x = moppAabb.m_min.x;
    clampAabb.m_min.y = moppAabb.m_min.y;
    clampAabb.m_min.z = moppAabb.m_min.z;
    clampAabb.m_min.w = moppAabb.m_min.w;
    clampAabb.m_max.x = moppAabb.m_min.x + maxExt;
    clampAabb.m_max.y = moppAabb.m_min.y + maxExt;
    clampAabb.m_max.z = moppAabb.m_min.z + maxExt;
    clampAabb.m_max.w = (float)((double)moppAabb.m_min.w + 0.0);
    moppAabb = clampAabb;

    if (!(moppAabb.m_min.x > aabb.m_min.x)) moppAabb.m_min.x = aabb.m_min.x;
    if (!(moppAabb.m_min.y > aabb.m_min.y)) moppAabb.m_min.y = aabb.m_min.y;
    if (!(moppAabb.m_min.z > aabb.m_min.z)) moppAabb.m_min.z = aabb.m_min.z;
    if (!(moppAabb.m_min.w > aabb.m_min.w)) moppAabb.m_min.w = aabb.m_min.w;

    if (!(moppAabb.m_max.x < aabb.m_max.x)) moppAabb.m_max.x = aabb.m_max.x;
    if (!(moppAabb.m_max.y < aabb.m_max.y)) moppAabb.m_max.y = aabb.m_max.y;
    if (!(moppAabb.m_max.z < aabb.m_max.z)) moppAabb.m_max.z = aabb.m_max.z;
    if (!(moppAabb.m_max.w < aabb.m_max.w)) moppAabb.m_max.w = aabb.m_max.w;

    hkMoppAabbCastVirtualMachine vm;
    vm.aabbQuery(code, moppAabb, hits);
}
