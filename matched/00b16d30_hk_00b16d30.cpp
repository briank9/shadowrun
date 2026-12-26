// STATUS: MATCH
// FUNCTION: 00b16d30
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Prepares the way of a moving box through a Mopp tree and starts the search.
// NAME: hkMoppAabbCast_startQuery
extern "C" unsigned char __cdecl Havok_CheckComponentsEnabled(int);
extern unsigned char DAT_01986183;
template<class T> inline T J_(T x){ return x ? x : x; }

struct B16D_Vec4 {
    float x, y, z, w;
};

struct B16D_Tree {
    char pad00[0x10];
    B16D_Vec4 m_offset;
    void* m_root;
};

struct B16D_Param1 {
    B16D_Vec4 m_min;
    B16D_Vec4 m_max;
    B16D_Vec4 m_ext;
    int pad30;
    void*** m_p34;
    void*** m_p38;
};

struct __declspec(align(16)) B16D_Local50 {
    B16D_Vec4 m_00;
    B16D_Vec4 m_10;
    float m_20;
    int m_24;
    float m_28;
    int m_2c;
    int m_30;
};

struct B16D_Aabb {
    B16D_Vec4 m_min;
    B16D_Vec4 m_max;
};

struct B16D_Self {
    char pad00[0x10];
    B16D_Tree* m_tree;
    float m_invScale;
    void* m_18;
    float m_1c;
    float m_20;
    void* m_24;
    void* m_28;
    B16D_Param1* m_p1;

    void __thiscall sub(B16D_Local50* l50, void* root, B16D_Aabb* aabb, int zero);
    void __thiscall fn(B16D_Param1* p1, void* p2, void* p3);
};

void __thiscall B16D_Self::fn(B16D_Param1* p1, void* p2, void* p3) {
    if (!DAT_01986183 && !(DAT_01986183 = Havok_CheckComponentsEnabled(4))) {
        return;
    }
    m_p1 = p1;
    m_tree = *(B16D_Tree**)((char*)(*p1->m_p38) + 0x18);
    m_24 = p2;
    m_28 = p3;
    m_18 = *(void**)((char*)(*p1->m_p34) + 0xc);
    m_1c = 1.0f;
    m_20 = 1.0f;
    B16D_Tree* tree = m_tree;
    void* root = tree->m_root;

    B16D_Local50 l50;
    l50.m_00.w = 0.0f;
    l50.m_00.z = 0.0f;
    l50.m_00.y = 0.0f;
    l50.m_00.x = 0.0f;
    m_invScale = 1.0f / tree->m_offset.w;
    l50.m_28 = (float)(tree->m_offset.w * (1.0 / 65536.0));
    float s = l50.m_28;
    l50.m_10.x = p1->m_ext.x * s;
    l50.m_10.y = J_(&p1->m_ext)->y * s;
    l50.m_10.z = p1->m_ext.z * s;
    l50.m_10.w = p1->m_ext.w * s;
    float sum = p1->m_ext.x + p1->m_ext.y + p1->m_ext.z;
    l50.m_20 = (float)(sum * 3.0);

    B16D_Aabb aabb;
    aabb.m_min.x = p1->m_min.x - tree->m_offset.x;
    aabb.m_min.y = p1->m_min.y - tree->m_offset.y;
    aabb.m_min.z = p1->m_min.z - tree->m_offset.z;
    aabb.m_min.w = p1->m_min.w - tree->m_offset.w;
    aabb.m_max.x = p1->m_max.x - tree->m_offset.x;
    aabb.m_max.y = p1->m_max.y - tree->m_offset.y;
    aabb.m_max.z = p1->m_max.z - tree->m_offset.z;
    aabb.m_max.w = p1->m_max.w - tree->m_offset.w;

    aabb.m_min.x *= s;
    aabb.m_min.y *= s;
    aabb.m_min.z *= s;
    aabb.m_min.w *= s;
    aabb.m_max.x *= s;
    aabb.m_max.y *= s;
    aabb.m_max.z *= s;
    aabb.m_max.w *= s;

    l50.m_2c = 0;
    l50.m_24 = 0;
    l50.m_30 = 0;

    sub(&l50, root, &aabb, 0);
}
