// STATUS: 9.4%
// FUNCTION: 00a67c80
// FLAGS: /O2 /Gy /EHsc

extern "C" void __cdecl hkArrayBase_reserveExactly(void* arr, int cap, int elemSize); // 0xa4dbe0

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
        if (count >= newCap) {
            newCap = count;
        }
        hkArrayBase_reserveExactly(&out, newCap, 0x10);
    }
    out.m_size = count;
    for (int i = 0; i < m_count; ++i) {
        int row = (i / 4) * 12;
        int col = i & 3;
        float* src = m_data + row + col;
        out.m_data[i].x = src[0];
        out.m_data[i].y = src[4];
        out.m_data[i].z = src[8];
        out.m_data[i].w = 0.0f;
    }
}
