// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Finds the keys of all shapes in the mopp data that may touch a given box.
// NAME: hkMoppEmbeddedShape_queryAabb
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void copy(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
};
struct hkAabb { hkVector4 m_min; hkVector4 m_max; };
struct hkUint8Array { const unsigned char* m_data; int m_size; int m_capacityAndFlags; };
struct hkMoppCode {
    void* vptr;
    int m_ref;
    int pad[2];
    hkVector4 m_offset;
    hkUint8Array m_data;
    __forceinline void initialize(const hkVector4& info, const unsigned char* data, int size) {
        m_offset.copy(info);
        m_data.m_data = data;
        m_data.m_size = size;
        m_data.m_capacityAndFlags = size;
    }
};
struct hkMoppObbVirtualMachine {
    int m_state[13];
    void queryAabb(const hkMoppCode* code, const hkAabb& aabb, void* hits);
};
struct hkMoppEmbeddedShape {
    char pad0[0x18];
    const unsigned char* m_codeData;
    int m_codeSize;
    char pad20[0x20];
    hkVector4 m_codeInfo;
    void queryAabb(const hkAabb& aabb, void* hits) const;
};

// Bounds covered by the MOPP code: offset .. offset + 2^24 / scale
__forceinline hkAabb calcMoppAabb(const hkVector4& info) {
    hkVector4 offset = info;
    float maxExt = (float)(16777216.0 / info.w);
    hkAabb t;
    t.m_min.copy(offset);
    t.m_max.x = offset.x + maxExt;
    t.m_max.y = offset.y + maxExt;
    t.m_max.z = offset.z + maxExt;
    t.m_max.w = offset.w + 0.0f;
    return t;
}

// FUNCTION: 00a605e0
void hkMoppEmbeddedShape::queryAabb(const hkAabb& aabb, void* hits) const {
    char buffer[sizeof(hkMoppCode) + 16];
    hkMoppCode* code = (hkMoppCode*)(((unsigned)buffer + 15) & ~15);
    code->initialize(m_codeInfo, m_codeData, m_codeSize);

    hkAabb moppAabb;
    moppAabb = calcMoppAabb(m_codeInfo);
    if (!(moppAabb.m_min.x > aabb.m_min.x)) moppAabb.m_min.x = aabb.m_min.x;
    if (!(moppAabb.m_min.y > aabb.m_min.y)) moppAabb.m_min.y = aabb.m_min.y;
    if (!(moppAabb.m_min.z > aabb.m_min.z)) moppAabb.m_min.z = aabb.m_min.z;
    if (!(moppAabb.m_min.w > aabb.m_min.w)) moppAabb.m_min.w = aabb.m_min.w;
    if (!(moppAabb.m_max.x < aabb.m_max.x)) moppAabb.m_max.x = aabb.m_max.x;
    if (!(moppAabb.m_max.y < aabb.m_max.y)) moppAabb.m_max.y = aabb.m_max.y;
    if (!(moppAabb.m_max.z < aabb.m_max.z)) moppAabb.m_max.z = aabb.m_max.z;
    if (!(moppAabb.m_max.w < aabb.m_max.w)) moppAabb.m_max.w = aabb.m_max.w;

    hkMoppObbVirtualMachine vm;
    vm.queryAabb(code, moppAabb, hits);
}
