// FUNCTION: 00b01fa0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct hkQuadReal { float v[4]; };
struct hkVector4 {
    hkQuadReal q;
    float operator()(int i) const { return q.v[i]; }
};
struct hkTransform {
    hkVector4 c[3];
    hkVector4 t;
    float operator()(int r, int col) const { return c[col].q.v[r]; }
};

extern hkVector4 g_boxSigns[8];

struct OutVert {
    hkVector4 world;
    hkVector4 local;
    unsigned char pad[0x10];
    float m_30;
    int m_34;
    int m_38;
};

struct BoxState {
    unsigned char pad0[0x20];
    hkTransform transform;
    unsigned char pad1[0x10];
    hkVector4 extents;

    void GetVertex(OutVert* out, const unsigned char* desc);
};

static __forceinline void setTransformedPos(hkVector4& o, const hkTransform& t, const hkVector4& b)
{
    float b0 = b(0);
    float b1 = b(1);
    float b2 = b(2);
    o.q.v[0] = ((t(0,1) * b1 + t(0,0) * b0) + t(0,2) * b2) + t.t(0);
    o.q.v[1] = ((t(1,1) * b1 + t(1,0) * b0) + t(1,2) * b2) + t.t(1);
    o.q.v[2] = ((t(2,1) * b1 + t(2,0) * b0) + t(2,2) * b2) + t.t(2);
    o.q.v[3] = 0.0f;
}

void BoxState::GetVertex(OutVert* out, const unsigned char* desc) {
    float one = 1.0f;
    out->m_38 = desc[0];
    *(unsigned int*)&one |= ((unsigned int)(desc[1] & -8)) << 28;
    out->m_30 = one;

    const hkVector4& sign = *(const hkVector4*)((const char*)g_boxSigns + ((desc[1] >> 1) & 0x70));
    out->local.q.v[0] = extents.q.v[0] * sign.q.v[0];
    out->local.q.v[1] = extents.q.v[1] * sign.q.v[1];
    out->local.q.v[2] = extents.q.v[2] * sign.q.v[2];
    out->local.q.v[3] = extents.q.v[3] * sign.q.v[3];

    setTransformedPos(out->world, transform, out->local);
}
