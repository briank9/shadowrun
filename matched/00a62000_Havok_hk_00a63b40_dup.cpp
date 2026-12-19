// STATUS: 6.0% custom/LTCG calling convention (inputs in ecx, eax, esi)
// FLAGS: /O2 /Gy
struct Vec4 {
    float x, y, z, w;
};

struct Aabb {
    Vec4 m_min;
    Vec4 m_max;
};

struct Mat34 {
    void transformPoint(Vec4* out, const Vec4* in);
};

// FUNCTION: 00a62000
extern "C" void hk_00a62000(const Vec4* a, const Vec4* b, Aabb* out, Mat34* mat) {
    Vec4 v;
    v.x = a->x * b->x;
    v.y = a->y * b->y;
    v.z = a->z * b->z;
    v.w = 0.0f;
    Vec4 p;
    mat->transformPoint(&p, &v);
    out->m_min.x = (p.x <= out->m_min.x) ? p.x : out->m_min.x;
    out->m_min.y = (p.y <= out->m_min.y) ? p.y : out->m_min.y;
    out->m_min.z = (p.z <= out->m_min.z) ? p.z : out->m_min.z;
    out->m_min.w = (p.w <= out->m_min.w) ? p.w : out->m_min.w;
    out->m_max.x = (p.x < out->m_max.x) ? out->m_max.x : p.x;
    out->m_max.y = (p.y < out->m_max.y) ? out->m_max.y : p.y;
    out->m_max.z = (p.z < out->m_max.z) ? out->m_max.z : p.z;
    out->m_max.w = (p.w < out->m_max.w) ? out->m_max.w : p.w;
}
