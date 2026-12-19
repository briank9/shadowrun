// FUNCTION: 0x00a63c90
// STATUS: 2.0% (draft partial; hkStorageExtendedMeshShape vf06)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
struct hkVec4 { float x, y, z, w; };
struct hkAabb { hkVec4 min, max; };
struct hkShapeSub;
struct hkSubpart {
    char pad[0x18];
    int m_numShapes;
};
struct hkShapeContainer {
    char pad[0x18];
    hkShapeSub** m_shapes;
    int m_numShapes;
};
struct hkShapeSubVtbl {
    void* f[6];
    void (__stdcall *getAabb)(const void* t, float tol, hkAabb* out);
};
struct hkShapeSub { hkShapeSubVtbl** vtbl; };

void Havok_hk_00a63b40(const void* t);

struct hkStorageExtendedMeshShape {
    char pad0[0x34];
    hkSubpart* m_triSubparts;
    int m_numTriSubparts;
    char pad1[0x04];
    hkShapeContainer* m_shapeSubparts;
    int m_numShapeSubparts;
    char pad2[0x14];
    float m_radius;
    void vf06(const void* t, float tol, hkAabb* out);
};

void hkStorageExtendedMeshShape::vf06(const void* t, float tol, hkAabb* out) {
    out->min.x = out->min.y = out->min.z = out->min.w = 3.40282e+38f;
    out->max.x = out->max.y = out->max.z = out->max.w = -3.40282e+38f;
    float extra = m_radius + tol;
    for (int i = 0; i < m_numTriSubparts; ++i) {
        hkSubpart* sp = (hkSubpart*)((char*)m_triSubparts + i * 0x38);
        hkAabb sub;
        sub.min.x = sub.min.y = sub.min.z = sub.min.w = 3.40282e+38f;
        sub.max.x = sub.max.y = sub.max.z = sub.max.w = -3.40282e+38f;
        for (int j = 0; j < sp->m_numShapes; ++j) {
            Havok_hk_00a63b40(t);
            Havok_hk_00a63b40(t);
            Havok_hk_00a63b40(t);
        }
        sub.min.x -= extra; sub.min.y -= extra; sub.min.z -= extra; sub.min.w -= extra;
        sub.max.x += extra; sub.max.y += extra; sub.max.z += extra; sub.max.w += extra;
        if (sub.min.x < out->min.x) out->min.x = sub.min.x;
        if (sub.min.y < out->min.y) out->min.y = sub.min.y;
        if (sub.min.z < out->min.z) out->min.z = sub.min.z;
        if (sub.min.w < out->min.w) out->min.w = sub.min.w;
        if (sub.max.x > out->max.x) out->max.x = sub.max.x;
        if (sub.max.y > out->max.y) out->max.y = sub.max.y;
        if (sub.max.z > out->max.z) out->max.z = sub.max.z;
        if (sub.max.w > out->max.w) out->max.w = sub.max.w;
    }
    for (int i = 0; i < m_numShapeSubparts; ++i) {
        hkShapeContainer* sc = &m_shapeSubparts[i];
        for (int j = 0; j < sc->m_numShapes; ++j) {
            hkAabb sub;
            (*sc->m_shapes[j]->vtbl)->getAabb(t, tol, &sub);
            if (sub.min.x < out->min.x) out->min.x = sub.min.x;
            if (sub.min.y < out->min.y) out->min.y = sub.min.y;
            if (sub.min.z < out->min.z) out->min.z = sub.min.z;
            if (sub.min.w < out->min.w) out->min.w = sub.min.w;
            if (sub.max.x > out->max.x) out->max.x = sub.max.x;
            if (sub.max.y > out->max.y) out->max.y = sub.max.y;
            if (sub.max.z > out->max.z) out->max.z = sub.max.z;
            if (sub.max.w > out->max.w) out->max.w = sub.max.w;
        }
    }
}
