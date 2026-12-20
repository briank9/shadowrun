// STATUS: 28.2%
// FUNCTION: 00a67c80
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

extern "C" void __cdecl hkArrayBase_reserveExactly(void* arr, int cap, int elemSize);

struct Vec4 {
    float x, y, z, w;
};

struct hkArrayVec4 {
    Vec4* m_data;
    int m_size;
    int m_capacityAndFlags;
};

struct Shape {
    char pad[0x40];
    float* m_data;
    char pad44[8];
    int m_count;

    void getVerts(hkArrayVec4& out);
};

void Shape::getVerts(hkArrayVec4& out) {
    int count = m_count;
    int cap = out.m_capacityAndFlags & 0x3fffffff;
    if (cap < count) {
        int newCap = cap * 2;
        if (count > newCap) {
            newCap = count;
        }
        hkArrayBase_reserveExactly(&out, newCap, 0x10);
    }
    out.m_size = count;
    Vec4* dst = out.m_data;
    for (int i = 0; i < count; ++i) {
        const float* src = m_data + (i >> 2) * 12 + (i & 3);
        float y = src[4];
        float z = src[8];
        dst[i].x = src[0];
        dst[i].y = y;
        dst[i].z = z;
        dst[i].w = 0.0f;
    }
}
