// STATUS: MATCH
// DOES: [Effects] Clears one corner point of a tracer or beam line.
// NAME: sr::SegmentSet::ClearVertex
struct D3DXFLOAT16;
D3DXFLOAT16* __stdcall D3DXFloat32To16Array(D3DXFLOAT16* pOut, const float* pIn, unsigned int n);   // 0xa3c06c

struct D3DXFLOAT16 {
    unsigned short value;
    D3DXFLOAT16() {}
    D3DXFLOAT16(float f) { D3DXFloat32To16Array(this, &f, 1); }
};

extern const float g_zero;     // 0xf1b18c
extern float g_slotTable[6];   // 0x1104a58

struct Vtx {
    D3DXFLOAT16 h0, h1, h2, h3, h4, h5, h6;
    short pad_e;
    float f10, f14, f18, f1c;
};

struct VtxOwner {
    char pad_0[0xf0];
    Vtx* verts;
    void WriteVertex(int i);
};

// FUNCTION: 00885d70
void VtxOwner::WriteVertex(int i) {
    Vtx* v = &verts[i];
    v->h0 = D3DXFLOAT16(g_zero);
    v->h1 = D3DXFLOAT16(g_zero);
    v->h2 = D3DXFLOAT16(g_zero);
    v->f18 = 100.0f;
    v->h4 = D3DXFLOAT16(g_zero);
    v->h5 = D3DXFLOAT16(g_zero);
    v->h6 = D3DXFLOAT16(g_zero);
    v->f10 = g_zero;
    v->f14 = g_zero;
    v->f1c = 0.0f;
    v->h3 = D3DXFLOAT16(g_slotTable[i % 6]);
}
