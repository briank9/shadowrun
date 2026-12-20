// FUNCTION: 00a63b40
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    void Mat34_TransformPoint(const struct hkTransform* t, const hkVec4* p);
};
struct hkAabb { hkVec4 min, max; };
static __forceinline float minf(float a, float b) { return a <= b ? a : b; }
static __forceinline float maxf(float a, float b) { return a >= b ? a : b; }
void __cdecl hk_00a63b40(hkAabb* box, const hkVec4* a, const hkVec4* b, const hkTransform* t) {
    hkVec4 v;
    v.x = a->x * b->x;
    v.y = a->y * b->y;
    v.z = a->z * b->z;
    v.w = 0.0f;
    hkVec4 p;
    p.Mat34_TransformPoint(t, &v);
    box->min.x = minf(p.x, box->min.x);
    box->min.y = minf(p.y, box->min.y);
    box->min.z = minf(p.z, box->min.z);
    box->min.w = minf(p.w, box->min.w);
    box->max.x = maxf(p.x, box->max.x);
    box->max.y = maxf(p.y, box->max.y);
    box->max.z = maxf(p.z, box->max.z);
    box->max.w = maxf(p.w, box->max.w);
}
