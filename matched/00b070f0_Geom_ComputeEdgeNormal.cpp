// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Works out the direction from an edge of the simplex to a point and drops corners not needed.
// NAME: hkGsk_reduceToEdge_00b070f0
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void setSub3(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline float dot3(const hkVector4& v) const { return x * v.x + y * v.y + z * v.z; }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        float nx = a.y * b.z - a.z * b.y;
        float ny = a.z * b.x - a.x * b.z;
        float nz = a.x * b.y - a.y * b.x;
        x = nx; y = ny; z = nz; w = 0;
    }
    hkVector4& operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};

// FUNCTION: 00b070f0
static __declspec(noinline) void Geom_ComputeEdgeNormal(hkVector4* edge, const hkVector4& p, int* count, int side, hkVector4& normal) {
    hkVector4 d, b, a;
    d.setSub3(edge[1], edge[0]);
    b.setSub3(edge[1], p);
    a.setSub3(edge[0], p);
    float da = d.dot3(a);
    float db = d.dot3(b);
    int sb = db < 0.0f ? 8 : 0;
    int sa = da < 0.0f ? 8 : 0;
    if (sb != sa) {
        hkVector4 cross;
        cross.setCross(b, a);
        if (side == 8)
            normal.setCross(d, cross);
        else
            normal.setCross(cross, d);
    } else {
        if (sb) {
            edge[0] = edge[1];
            edge[4] = edge[5];
        }
        --*count;
        if (side == 8)
            normal.setSub4(p, edge[0]);
        else
            normal.setSub4(edge[0], p);
    }
}

void ReduceEdge(hkVector4* edge, const hkVector4& point, int* count, int side, hkVector4& normal) {
    Geom_ComputeEdgeNormal(edge, point, count, side, normal);
}
