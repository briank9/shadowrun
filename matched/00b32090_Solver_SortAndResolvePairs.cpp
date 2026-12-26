// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds a convex hull: copies and sorts the points, joins equal ones and tries until the result is right.
// NAME: hkGeomHull_Build
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) : m_bool(b) {}
    operator bool() const { return m_bool != 0; }
};
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
void hkArrayUtil_reserveMore(void* arr, int elemSize);
template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int getSize() const { return m_size; }
    __forceinline void clear() { m_size = 0; }
    __forceinline T& expandOne() {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(this, sizeof(T));
        return m_data[m_size++];
    }
    __forceinline void pushBack(const T& e) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) hkArrayUtil_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
    __forceinline T& operator[](int i) { return m_data[i]; }
};
typedef hkArray<hkVector4> VArr;
struct Config {
    char f0;
    hkBool center;   // +1
    hkBool weld;     // +2
    char f3;
    float tolerance; // +4
};
struct Hull {
    int f0;
    int f4;
    int count;       // +8
};
void Points_Center(VArr* a, hkVector4* mn, hkVector4* mx);
void Points_Uncenter(VArr* a, hkVector4* mn, hkVector4* mx);
int Points_Compare(const void* a, const void* b);
void Sort_QuickSort16(hkVector4* p, int lo, int hi, int (*cmp)(const void*, const void*));
void Points_DedupeWithinRadius(float r, VArr* a, int* out);
extern const float g_weldTol;
void Points_Weld(VArr* a, float t);
void Hull_Build(const Config* c, VArr* a, int lo, int hi, Hull* h);
void Mesh_CompactVertexIndices(Hull* h, VArr* a);
void Array_CompactZeroW16(VArr* a);
void Hull_Refine(Hull* h, int lo, int hi, const Config* c, hkBool* changed);

// FUNCTION: 00b32090
void Solver_SortAndResolvePairs(const Config* cfg, const hkVector4* in, int n, Hull* hull, VArr* out)
{
    out->clear();
    for (int i = 0; i < n; i++) out->pushBack(in[i]);
    hkVector4 mx;
    hkVector4 mn;
    if (cfg->center) Points_Center(out, &mn, &mx);
    if (out->getSize() > 1) Sort_QuickSort16(out->m_data, 0, out->getSize() - 1, Points_Compare);
    int unique;
    Points_DedupeWithinRadius(cfg->tolerance, out, &unique);
    if (cfg->weld && unique < 300) Points_Weld(out, g_weldTol);
    hkBool changed = true;
    hkBool lastPass = false;
    while (!lastPass || changed) {
        lastPass = !changed;
        for (int i = 0; i < out->getSize(); i++) (*out)[i].w = 0.0f;
        hull->count = 0;
        Hull_Build(cfg, out, 0, out->getSize() - 1, hull);
        Mesh_CompactVertexIndices(hull, out);
        Array_CompactZeroW16(out);
        Hull_Refine(hull, 0, out->getSize() - 1, cfg, &changed);
        Array_CompactZeroW16(out);
    }
    if (cfg->center) Points_Uncenter(out, &mn, &mx);
}
