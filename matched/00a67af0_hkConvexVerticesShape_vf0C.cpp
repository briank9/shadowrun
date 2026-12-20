// STATUS: PARTIAL (1.1%)
// FLAGS: /O2 /Gy /EHs-c- /MT
struct hkVec4_a67af0 {
    float x, y, z;
    unsigned int w;
};

struct hkFourTransposedPoints {
    float x[4];
    float y[4];
    float z[4];
};

struct hkConvexVerticesShape {
    char pad0[0x40];
    hkFourTransposedPoints* m_rotatedVertices; // +0x40

    void vf0C(const unsigned short* ids, int numIds, hkVec4_a67af0* out);
};

// FUNCTION: 00a67af0
void hkConvexVerticesShape::vf0C(const unsigned short* ids, int numIds, hkVec4_a67af0* out) {
    int rem = numIds - 1;
    int blocks = numIds >> 2;
    if (blocks > 0) {
        rem -= blocks * 4;
        do {
            for (int j = 0; j < 4; ++j) {
                unsigned int id = ids[j];
                const hkFourTransposedPoints* blk = m_rotatedVertices + ((int)id >> 2);
                unsigned int lane = id & 3;
                out[j].x = blk->x[lane];
                out[j].y = blk->y[lane];
                out[j].z = blk->z[lane];
                out[j].w = id | 0x3f000000u;
            }
            ids += 4;
            out += 4;
            --blocks;
        } while (blocks != 0);
    }
    while (rem >= 0) {
        unsigned int id = *ids++;
        const hkFourTransposedPoints* blk = m_rotatedVertices + ((int)id >> 2);
        unsigned int lane = id & 3;
        out->x = blk->x[lane];
        out->y = blk->y[lane];
        out->z = blk->z[lane];
        out->w = id | 0x3f000000u;
        ++out;
        --rem;
    }
}
