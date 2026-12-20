// STATUS: 3.2% reconstructing hkTriangleShape::weldContactPoint from hkpWeldingUtility.inl
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" double __cdecl sqrt(double x);

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
    float dot3(const hkVector4& o) const { return x * o.x + y * o.y + z * o.z; }
    void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
    void setMul4(float s, const hkVector4& a) { x = s * a.x; y = s * a.y; z = s * a.z; w = s * a.w; }
    void setCross(const hkVector4& a, const hkVector4& b) {
        float cx = a.y * b.z - a.z * b.y;
        float cy = a.z * b.x - a.x * b.z;
        float cz = a.x * b.y - a.y * b.x;
        x = cx; y = cy; z = cz; w = 0.0f;
    }
    void normalize3() {
        float len2 = x * x + y * y + z * z;
        float inv = (len2 != 0.0f) ? (1.0f / (float)sqrt(len2)) : 0.0f;
        x *= inv; y *= inv; z *= inv; w *= inv;
    }
    void normalize4() {
        float len2 = x * x + y * y + z * z + w * w;
        float inv = (len2 != 0.0f) ? (1.0f / (float)sqrt(len2)) : 0.0f;
        x *= inv; y *= inv; z *= inv; w *= inv;
    }
};

struct SinCosEntry {
    float m_cosAccept0;
    float m_sinAccept0;
    float m_cosSnap0;
    float m_sinSnap0;
    float m_cosSnap1;
    float m_sinSnap1;
    float m_cosAccept1;
    float m_sinAccept1;
};
extern SinCosEntry g_sinCosTable[32];
extern int g_nextVert[3];
extern int g_prevVert[3];

struct hkTriangleShape {
    char pad00[0x14];
    unsigned short m_weldingInfo; // +0x14
    unsigned char m_weldingType;  // +0x16
    char pad17[0x09];
    hkVector4 m_verts[3];         // +0x20

    int weldContactPoint(
        unsigned short* vertexIndices,
        unsigned char* numVerts,
        hkVector4* point,
        const void* transform,
        int* a5,
        int a6,
        hkVector4* normal);
};

static inline int getSector(const hkVector4& triN, const hkVector4& colN, int bitcode) {
    float cosA = triN.dot3(colN);
    const SinCosEntry& e = g_sinCosTable[bitcode];
    if (cosA >= e.m_cosAccept0) return 0;
    if (cosA >= e.m_cosSnap0) return 1;
    if (cosA >= e.m_cosSnap1) return 2;
    if (cosA >= e.m_cosAccept1) return 3;
    return 4;
}

static inline void calcSnapVector(const hkVector4& triN, const hkVector4& edge, int bitcode, int sector, hkVector4& out) {
    hkVector4 orth;
    orth.setCross(edge, triN);
    const float* tbl = &g_sinCosTable[bitcode].m_cosAccept0;
    hkVector4 v0, v1;
    v0.setMul4(tbl[sector + 0], triN);
    v1.setMul4(tbl[sector + 1], orth);
    out.setAdd4(v0, v1);
    out.normalize3();
}

// FUNCTION: 00a543e0
int hkTriangleShape::weldContactPoint(
    unsigned short* vertexIndices,
    unsigned char* numVerts,
    hkVector4* point,
    const void* transform,
    int* a5,
    int a6,
    hkVector4* normal)
{
    (void)point; (void)transform; (void)a5; (void)a6;
    if (m_weldingType == 6) {
        return 2;
    }
    int v0 = g_nextVert[vertexIndices[0]];
    if (*numVerts > 1) {
        int v1 = g_nextVert[vertexIndices[1]];
        if (*numVerts == 3) {
            if (vertexIndices[0] + vertexIndices[1] + vertexIndices[2] == 3) {
                return 2;
            }
            if (v1 == v0) {
                v1 = g_nextVert[vertexIndices[2]];
            }
            *numVerts = 2;
            vertexIndices[0] = (unsigned short)v0;
            vertexIndices[1] = (unsigned short)v1;
        }
        if (g_prevVert[v0] != v1) {
            v0 = v1;
        }
    }
    int vNext = g_prevVert[v0];
    hkVector4 edge;
    edge.setSub4(m_verts[vNext], m_verts[v0]);
    edge.normalize3();

    hkVector4 e0, e1, triN;
    e0.setSub4(m_verts[1], m_verts[0]);
    e1.setSub4(m_verts[2], m_verts[0]);
    triN.setCross(e0, e1);
    triN.normalize3();

    int bitcode = (m_weldingInfo >> (v0 * 5)) & 0x1f;
    if (m_weldingType == 0 || m_weldingType == 1) {
        int sector = getSector(triN, *normal, bitcode);
        if (sector == 2) return 0;
        if (sector == 1 || sector == 3) {
            hkVector4 snap;
            calcSnapVector(triN, edge, bitcode, sector, snap);
            float d0 = snap.dot3(*normal);
            float d1 = edge.dot3(*normal);
            hkVector4 h0, h1;
            h0.setMul4(d0, snap);
            h1.setMul4(d1, edge);
            normal->setAdd4(h0, h1);
            normal->normalize4();
            return 1;
        }
        return 1;
    }
    const float* tbl = &g_sinCosTable[bitcode].m_cosAccept0;
    float cosA = triN.dot3(*normal);
    bool shouldSnap = (m_weldingType == 4) ? (cosA < tbl[m_weldingType]) : (cosA > tbl[m_weldingType]);
    if (shouldSnap) {
        hkVector4 snap;
        calcSnapVector(triN, edge, bitcode, m_weldingType, snap);
        *normal = snap;
    }
    return 1;
}
