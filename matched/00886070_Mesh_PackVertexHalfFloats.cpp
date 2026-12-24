// STATUS: MATCH
// DOES: [Effects] Writes the corner points of a new tracer or beam line: ends, start time, duration and width.
// NAME: sr::SegmentSet::WriteVertices
struct D3DXFLOAT16;
extern "C" D3DXFLOAT16* __stdcall D3DXFloat32To16Array(D3DXFLOAT16* pOut, const float* pIn, unsigned int n);

struct D3DXFLOAT16 {
    unsigned short value;
    D3DXFLOAT16() {}
    D3DXFLOAT16(float f) { D3DXFloat32To16Array(this, &f, 1); }
};

struct Vec3 { float x, y, z; };

extern float g_slotTable[6];

struct Vtx {
    D3DXFLOAT16 h0, h1, h2, h3, h4, h5, h6;
    short pad_e;
    float f10, f14, f18, f1c;
};

struct Mesh {
    char pad_0[0xf0];
    Vtx* verts;
    void PackVertices(int start, int count, const Vec3* pos, const Vec3* nrm, float a, float b, float c, float d);
};

// FUNCTION: 00886070
void Mesh::PackVertices(int start, int count, const Vec3* pos, const Vec3* nrm, float a, float b, float c, float d) {
    int end = start + count;
    for (int i = start; i < end; i++) {
        Vtx* v = &verts[i];
        v->h0 = D3DXFLOAT16(pos->x);
        v->h1 = D3DXFLOAT16(pos->y);
        v->h2 = D3DXFLOAT16(pos->z);
        v->h3 = D3DXFLOAT16(g_slotTable[i % 6]);
        v->h4 = D3DXFLOAT16(nrm->x);
        v->h5 = D3DXFLOAT16(nrm->y);
        v->h6 = D3DXFLOAT16(nrm->z);
        v->f10 = a;
        v->f14 = (float)((double)a + b);
        v->f18 = d;
        v->f1c = c;
    }
}
