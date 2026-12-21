// STATUS: 68.4% hkAabbUtil::calcAabb(transform,halfExt,center,tol,out); x87 temps slot assignment (e0..e2/ext) differ; decl order does not change it
// FLAGS: /O2 /Gy
#include <math.h>
#pragma intrinsic(fabs)
typedef float hkReal;
namespace hkMath {
    inline hkReal fabs(hkReal r) { return (hkReal)::fabs(r); }
}
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setMul4(hkReal s, const hkVector4& v) { x = v.x * s; y = v.y * s; z = v.z * s; w = v.w * s; }
    __forceinline void setAbs4(const hkVector4& v) {
        x = hkMath::fabs(v.x); y = hkMath::fabs(v.y); z = hkMath::fabs(v.z); w = hkMath::fabs(v.w);
    }
    __forceinline void addAll(hkReal s) { x += s; y += s; z += s; w += s; }
    __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) {
        x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
    }
    __forceinline void setNeg4(const hkVector4& v) { x = -v.x; y = -v.y; z = -v.z; w = -v.w; }
};
struct hkTransform {
    hkVector4 col[3];
    hkVector4 trans;
};
struct hkAabb {
    hkVector4 m_min;
    hkVector4 m_max;
};

// FUNCTION: 00a5c650
void __cdecl hk_00a5c650(const hkTransform* t, const hkVector4* halfExtents, const hkVector4* center, hkReal tolerance, hkAabb* out)
{
    hkReal hx = halfExtents->x;
    hkReal hy = halfExtents->y;
    hkReal hz = halfExtents->z;

    hkVector4 e0, e1, e2;
    e0.setMul4(hx, t->col[0]);
    e1.setMul4(hy, t->col[1]);
    e2.setMul4(hz, t->col[2]);
    e0.setAbs4(e0);
    e1.setAbs4(e1);
    e2.setAbs4(e2);
    e2.addAll(tolerance);
    hkVector4 ext;
    ext.setAdd4(e1, e0);
    ext.setAdd4(ext, e2);
    hkVector4 nExt;
    nExt.setNeg4(ext);

    hkReal cz = center->z;
    hkReal cy = center->y;
    hkReal cx = center->x;
    hkVector4 c;
    c.x = cx * t->col[0].x + cy * t->col[1].x + cz * t->col[2].x + t->trans.x;
    c.y = cx * t->col[0].y + cy * t->col[1].y + cz * t->col[2].y + t->trans.y;
    c.z = cx * t->col[0].z + cy * t->col[1].z + cz * t->col[2].z + t->trans.z;

    hkVector4 mx;
    mx.x = c.x + ext.x;
    mx.y = c.y + ext.y;
    mx.z = c.z + ext.z;
    mx.w = ext.w + 0.0f;
    hkVector4 mn;
    mn.x = nExt.x + c.x;
    mn.y = nExt.y + c.y;
    mn.z = nExt.z + c.z;
    mn.w = nExt.w + 0.0f;
    out->m_max = mx;
    out->m_min = mn;
}
