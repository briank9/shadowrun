// FUNCTION: 00a67d20 ?hk_00a67d20@hk_00a67d20_Obj@Havok@@QAEXPAXHH@Z
// STATUS: PARTIAL

struct hkVec4 {
    float x, y, z, w;
};

struct hkPackedVec3Block {
    float x[4];
    float y[4];
    float z[4];
};

struct hkArrayPacked {
    hkPackedVec3Block* m_data;
    int m_size;
    int m_capacityAndFlags;
};

extern "C" void __cdecl Buffer_ReallocWithCopy(void* arr, int newCap, int elemSize);
extern "C" void __cdecl ComputeBoundingBox(const void* verts, int numVerts, int stride, float* outMinMax);

namespace Havok {

struct hk_00a67d20_Obj {
    char pad_00[0x20];
    hkVec4 m_halfExtents; // 0x20
    hkVec4 m_center;      // 0x30
    hkArrayPacked m_arr;  // 0x40
    int m_numVerts;       // 0x4c

    void hk_00a67d20(void* verts, int stride, int numVerts);
};

void hk_00a67d20_Obj::hk_00a67d20(void* verts, int stride, int numVerts) {
    int padded = (numVerts + 3) & ~3;
    m_numVerts = numVerts;
    int numBlocks = padded >> 2;
    int cap = m_arr.m_capacityAndFlags & 0x3fffffff;
    if (cap < numBlocks) {
        int newCap = cap * 2;
        if (newCap < numBlocks) {
            newCap = numBlocks;
        }
        Buffer_ReallocWithCopy(&m_arr, newCap, 0x30);
    }
    m_arr.m_size = numBlocks;

    const char* p = (const char*)verts;
    int i = 0;
    while (i < numVerts - 3) {
        const float* v0 = (const float*)p;
        int b0 = i >> 2;
        int l0 = i & 3;
        m_arr.m_data[b0].x[l0] = v0[0];
        m_arr.m_data[b0].y[l0] = v0[1];
        m_arr.m_data[b0].z[l0] = v0[2];
        p += stride;

        const float* v1 = (const float*)p;
        int i1 = i + 1;
        int b1 = i1 >> 2;
        int l1 = i1 & 3;
        m_arr.m_data[b1].x[l1] = v1[0];
        m_arr.m_data[b1].y[l1] = v1[1];
        m_arr.m_data[b1].z[l1] = v1[2];
        p += stride;

        const float* v2 = (const float*)p;
        int i2 = i + 2;
        int b2 = i2 >> 2;
        int l2 = i2 & 3;
        m_arr.m_data[b2].x[l2] = v2[0];
        m_arr.m_data[b2].y[l2] = v2[1];
        m_arr.m_data[b2].z[l2] = v2[2];
        p += stride;

        const float* v3 = (const float*)p;
        int i3 = i + 3;
        int b3 = i3 >> 2;
        int l3 = i3 & 3;
        m_arr.m_data[b3].x[l3] = v3[0];
        m_arr.m_data[b3].y[l3] = v3[1];
        m_arr.m_data[b3].z[l3] = v3[2];
        p += stride;

        i += 4;
    }
    while (i < numVerts) {
        const float* v = (const float*)p;
        int b = i >> 2;
        int l = i & 3;
        m_arr.m_data[b].x[l] = v[0];
        m_arr.m_data[b].y[l] = v[1];
        m_arr.m_data[b].z[l] = v[2];
        p += stride;
        i++;
    }

    const float* last = (const float*)(p - stride);
    while (i < padded - 3) {
        int b0 = i >> 2; int l0 = i & 3;
        m_arr.m_data[b0].x[l0] = last[0];
        m_arr.m_data[b0].y[l0] = last[1];
        m_arr.m_data[b0].z[l0] = last[2];

        int i1 = i + 1; int b1 = i1 >> 2; int l1 = i1 & 3;
        m_arr.m_data[b1].x[l1] = last[0];
        m_arr.m_data[b1].y[l1] = last[1];
        m_arr.m_data[b1].z[l1] = last[2];

        int i2 = i + 2; int b2 = i2 >> 2; int l2 = i2 & 3;
        m_arr.m_data[b2].x[l2] = last[0];
        m_arr.m_data[b2].y[l2] = last[1];
        m_arr.m_data[b2].z[l2] = last[2];

        int i3 = i + 3; int b3 = i3 >> 2; int l3 = i3 & 3;
        m_arr.m_data[b3].x[l3] = last[0];
        m_arr.m_data[b3].y[l3] = last[1];
        m_arr.m_data[b3].z[l3] = last[2];

        i += 4;
    }
    while (i < padded) {
        int b = i >> 2;
        int l = i & 3;
        m_arr.m_data[b].x[l] = last[0];
        m_arr.m_data[b].y[l] = last[1];
        m_arr.m_data[b].z[l] = last[2];
        i++;
    }

    float minMax[8];
    ComputeBoundingBox(verts, numVerts, stride, minMax);
    m_center.x = minMax[0] + minMax[4];
    m_center.y = minMax[1] + minMax[5];
    m_center.z = minMax[2] + minMax[6];
    m_center.w = minMax[3] + minMax[7];
    m_center.x *= 0.5f;
    m_center.y *= 0.5f;
    m_center.z *= 0.5f;
    m_center.w *= 0.5f;

    m_halfExtents.x = minMax[4] - minMax[0];
    m_halfExtents.y = minMax[5] - minMax[1];
    m_halfExtents.z = minMax[6] - minMax[2];
    m_halfExtents.w = minMax[7] - minMax[3];
    m_halfExtents.x *= 0.5f;
    m_halfExtents.y *= 0.5f;
    m_halfExtents.z *= 0.5f;
    m_halfExtents.w *= 0.5f;
}

} // namespace Havok
