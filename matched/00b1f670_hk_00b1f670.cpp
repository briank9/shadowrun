// STATUS: 3.2% quantized AABB unpack; x87 fdiv/fmul scheduling differs
// FUNCTION: 00b1f670
// FLAGS: /O2 /Gy
struct __declspec(align(16)) Aabb {
    float minx, miny, minz, minw;
    float maxx, maxy, maxz, maxw;
};

struct Marker {
    unsigned short val;
    unsigned short pad;
};

struct hk3AxisSweep {
    char pad0[0x40];
    float m_off[4];
    char pad50[0x10];
    float m_scale[3];
    char pad6c[0x10];
    Marker* m_markersX;
    char pad80[0x8];
    Marker* m_markersY;
    char pad8c[0x8];
    Marker* m_markersZ;

    void unpackAabb(const unsigned short* idx, Aabb* out);
};

void hk3AxisSweep::unpackAabb(const unsigned short* idx, Aabb* out) {
    float sx = 1.0f / m_scale[0];
    float sy = 1.0f / m_scale[1];
    float sz = 1.0f / m_scale[2];
    unsigned short vx0 = m_markersX[idx[4]].val;
    unsigned short vy0 = m_markersY[idx[0]].val;
    unsigned short vz0 = m_markersZ[idx[1]].val;
    unsigned short vx1 = m_markersX[idx[5]].val;
    unsigned short vy1 = m_markersY[idx[2]].val;
    unsigned short vz1 = m_markersZ[idx[3]].val;
    out->minx = sx * (float)vx0 - m_off[0];
    out->miny = sy * (float)vy0 - m_off[1];
    out->minz = sz * (float)vz0 - m_off[2];
    out->minw = 0.0f - m_off[3];
    out->maxx = (float)vx1 * sx - m_off[0];
    out->maxy = (float)vy1 * sy - m_off[1];
    out->maxz = sz * (float)vz1 - m_off[2];
    out->maxw = 0.0f - m_off[3];
}
