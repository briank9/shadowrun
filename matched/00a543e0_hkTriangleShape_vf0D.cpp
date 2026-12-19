// STATUS: PARTIAL (0.0%)
// FUNCTION: 0x00a543e0
// FLAGS: /O2 /Gy

extern "C" double __cdecl sqrt(double x);

__declspec(align(16)) struct hkVector4 {
    float x, y, z, w;
};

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
        float* point,
        const void* transform,
        int* a5,
        int a6,
        float* normal);
};

int hkTriangleShape::weldContactPoint(
    unsigned short* vertexIndices,
    unsigned char* numVerts,
    float* point,
    const void* transform,
    int* a5,
    int a6,
    float* normal)
{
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
    float dx = m_verts[vNext].x - m_verts[v0].x;
    float dy = m_verts[vNext].y - m_verts[v0].y;
    float dz = m_verts[vNext].z - m_verts[v0].z;
    float lenSq = dx * dx + dy * dy + dz * dz;
    float invLen = (lenSq == 0.0f) ? 0.0f : (1.0f / (float)sqrt(lenSq));
    (void)invLen;
    (void)point;
    (void)transform;
    (void)a5;
    (void)a6;
    (void)normal;
    return 0;
}
