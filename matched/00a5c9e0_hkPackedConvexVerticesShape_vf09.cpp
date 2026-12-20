// STATUS: 53.1% (4.8% -> 53.1%) Havok flags, hoisted dst, complete 3-way transpose (vy.z <-> vz.y), and do { } while (--i != 0) loop.
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

struct FourVectors {
    hkVector4 x, y, z;
};

struct hkPackedConvexVerticesShape {
    char pad_00[0x10];
    float m_radius;
    char pad_14[0x0c];
    hkVector4 m_offset; // +0x20
    char pad_30_dummy[0];
    // Actually m_offset.w is at +0x2c!
    void __thiscall getOriginalVertices(hkVector4* outVertices) const;
};

struct hkPackedConvexVerticesShapeReal {
    char pad_00[0x10];
    float m_radius;          // +0x10
    char pad_14[0x0c];
    float m_offsetX;         // +0x20
    float m_offsetY;         // +0x24
    float m_offsetZ;         // +0x28
    unsigned int m_size;     // +0x2c
    float m_scaleX;          // +0x30
    float m_scaleY;          // +0x34
    float m_scaleZ;          // +0x38
    float m_scaleW;          // +0x3c
    unsigned char m_data[1]; // +0x40

    void __thiscall vf09(hkVector4* outVertices) const;
};

// FUNCTION: 00a5c9e0
void __thiscall hkPackedConvexVerticesShapeReal::vf09(hkVector4* outVertices) const {
    float radius = m_radius;
    hkVector4* dst = outVertices;
    float scaleX = m_scaleX * (1.0 / 255.0);
    int numQuads = (int)(((m_size & 0xc0ffffff) + 3) >> 2);
    float scaleY = m_scaleY * (1.0 / 255.0);
    float scaleZ = m_scaleZ * (1.0 / 255.0);
    float offX = m_offsetX;
    float offY = m_offsetY;
    float offZ = m_offsetZ;

    if (numQuads > 0) {
        const unsigned char* src = m_data;
        int i = numQuads; do {
            hkVector4 vx, vy, vz;
            vx.x = (float)src[0];
            vx.y = (float)src[1];
            vx.z = (float)src[2];
            vx.w = (float)src[3];
            vy.x = (float)src[4];
            vy.y = (float)src[5];
            vy.z = (float)src[6];
            vy.w = (float)src[7];
            vz.x = (float)src[8];
            vz.y = (float)src[9];
            vz.z = (float)src[10];
            vz.w = (float)src[11];

            vx.x = vx.x * scaleX + offX;
            vx.y = vx.y * scaleX + offX;
            vx.z = vx.z * scaleX + offX;
            vx.w = vx.w * scaleX + offX;

            vy.x = vy.x * scaleY + offY;
            vy.y = vy.y * scaleY + offY;
            vy.z = vy.z * scaleY + offY;
            vy.w = vy.w * scaleY + offY;

            vz.x = vz.x * scaleZ + offZ;
            vz.y = vz.y * scaleZ + offZ;
            vz.z = vz.z * scaleZ + offZ;
            vz.w = vz.w * scaleZ + offZ;

            // HK_TRANSPOSE4(vx, vy, vz, vw)
            float t;
            t = vx.y; vx.y = vy.x; vy.x = t;
            t = vx.z; vx.z = vz.x; vz.x = t;
            t = vy.z; vy.z = vz.y; vz.y = t;

            dst[0].x = vx.x; dst[0].y = vx.y; dst[0].z = vx.z; dst[0].w = radius;
            dst[1].x = vy.x; dst[1].y = vy.y; dst[1].z = vy.z; dst[1].w = radius;
            dst[2].x = vz.x; dst[2].y = vz.y; dst[2].z = vz.z; dst[2].w = radius;
            dst[3].x = vx.w; dst[3].y = vy.w; dst[3].z = vz.w; dst[3].w = radius;

            src += 12;
            dst += 4;
        } while (--i != 0);
    }
}
