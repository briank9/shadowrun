// FUNCTION: 00af0260
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <math.h>

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVec4 c0;
    hkVec4 c1;
    hkVec4 c2;
    hkVec4 t;
};

struct hkGridInfo {
    unsigned char pad0[0x10];
    float m_origin[3];      // +0x10..+0x1b
    float m_invCellSize;    // +0x1c
    void* m_p20;            // +0x20
};

struct hkBoundsLocal {
    int hi[3];
    int pad0c;
    int lo[3];
    int pad1c;
    int z[6];
};

extern "C" void __cdecl hk_00aefae0(hkBoundsLocal* b, void* p20, int flag);

struct hkBoundsObj {
    void* m_00;             // +0x00
    unsigned int pad04[3];
    int m_maxX;             // +0x10
    int m_maxY;             // +0x14
    int m_maxZ;             // +0x18
    int pad1c;
    int m_minX;             // +0x20
    int m_minY;             // +0x24
    int m_minZ;             // +0x28
    int pad2c;
    hkGridInfo* m_grid;     // +0x30

    void ComputeBoundsIndices(hkGridInfo* grid, const hkTransform* xf, const hkVec4* halfExt, float radius, void* p0);
};

static __forceinline float hkFabs(float f) {
    return (float)fabs((double)f);
}

static __forceinline int hkMathFloatToInt(float f) {
    return (int)f;
}

void hkBoundsObj::ComputeBoundsIndices(hkGridInfo* grid, const hkTransform* xf, const hkVec4* halfExt, float radius, void* p0) {
    m_00 = p0;
    m_grid = grid;

    float hx = halfExt->x;
    float hy = halfExt->y;
    float hz = halfExt->z;

    hkVec4 r0, r1, r2;
    r0.x = xf->c0.x * hx;
    r0.y = xf->c0.y * hx;
    r0.z = xf->c0.z * hx;

    r1.x = xf->c1.x * hy;
    r1.y = xf->c1.y * hy;
    r1.z = xf->c1.z * hy;

    r2.x = xf->c2.x * hz;
    r2.y = xf->c2.y * hz;
    r2.z = xf->c2.z * hz;

    r0.x = hkFabs(r0.x);
    r0.y = hkFabs(r0.y);
    r0.z = hkFabs(r0.z);

    r1.x = hkFabs(r1.x);
    r1.y = hkFabs(r1.y);
    r1.z = hkFabs(r1.z);

    r2.x = hkFabs(r2.x);
    r2.y = hkFabs(r2.y);
    r2.z = hkFabs(r2.z);

    hkVec4 ext;
    ext.x = r1.x + r0.x + r2.x + radius;
    ext.y = r1.y + r0.y + r2.y + radius;
    ext.z = r1.z + r0.z + r2.z + radius;

    hkVec4 negExt;
    negExt.x = -ext.x;
    negExt.y = -ext.y;
    negExt.z = -ext.z;

    hkVec4 maxV, minV;
    maxV.x = xf->t.x + ext.x;
    maxV.y = xf->t.y + ext.y;
    maxV.z = xf->t.z + ext.z;

    minV.x = xf->t.x + negExt.x;
    minV.y = xf->t.y + negExt.y;
    minV.z = xf->t.z + negExt.z;

    m_minX = hkMathFloatToInt((minV.x - m_grid->m_origin[0]) * m_grid->m_invCellSize) - 1;
    m_maxX = hkMathFloatToInt((maxV.x - m_grid->m_origin[0]) * m_grid->m_invCellSize) + 1;
    m_minY = hkMathFloatToInt((minV.y - m_grid->m_origin[1]) * m_grid->m_invCellSize) - 1;
    m_maxY = hkMathFloatToInt((maxV.y - m_grid->m_origin[1]) * m_grid->m_invCellSize) + 1;
    m_minZ = hkMathFloatToInt((minV.z - m_grid->m_origin[2]) * m_grid->m_invCellSize) - 1;
    m_maxZ = hkMathFloatToInt((maxV.z - m_grid->m_origin[2]) * m_grid->m_invCellSize) + 1;

    hkBoundsLocal local;
    local.lo[0] = (short)(m_minX >> 16);
    local.hi[0] = (short)(m_maxX >> 16) + 1;
    local.lo[1] = (short)(m_minY >> 16);
    local.hi[1] = (short)(m_maxY >> 16) + 1;
    local.lo[2] = (short)(m_minZ >> 16);
    local.hi[2] = (short)(m_maxZ >> 16) + 1;
    local.z[0] = 0;
    local.z[1] = 0;
    local.z[2] = 0;
    local.z[3] = 0;
    local.z[4] = 0;
    local.z[5] = 0;

    hk_00aefae0(&local, m_grid->m_p20, 0);
}
