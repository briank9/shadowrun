// FUNCTION: 00a5cc70
// NAME: hkPackedConvexVerticesShape::vf0C
// SIZE: 955
// COMPILER: RTM
// FLAGS: /O2 /Gy

struct hkVector4 {
    float x, y, z, w;
};

struct hkPackedConvexVerticesShape {
    char pad0[0x20];
    hkVector4 m_min;        // 0x20
    hkVector4 m_scale;      // 0x30
    unsigned char m_data[1];// 0x40
    void unpackVertices(unsigned short* ids, int count, hkVector4* out);
};

void hkPackedConvexVerticesShape::unpackVertices(unsigned short* ids, int count, hkVector4* out) {
    float sx = m_scale.x * 0.003921569f;
    float sy = m_scale.y * 0.003921569f;
    float sz = m_scale.z * 0.003921569f;
    for (int i = 0; i < count; i++) {
        unsigned short id = ids[i];
        int off = (id & 3) + ((unsigned int)(id >> 2)) * 12;
        unsigned char* p = m_data + off;
        out[i].x = (float)p[0] * sx + m_min.x;
        out[i].y = (float)p[4] * sy + m_min.y;
        out[i].z = (float)p[8] * sz + m_min.z;
        unsigned int bits = id | 0x3f000000;
        out[i].w = *(float*)&bits;
    }
}
