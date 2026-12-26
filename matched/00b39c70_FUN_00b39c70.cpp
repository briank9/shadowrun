// STATUS: MATCH
// NOTE: J_ (x ? x : x) on the inner loop count is a no-code knob that keeps the n > 0 test of the inner loop.
// FLAGS: /O2 /Gy
// DOES: [Physics] Checks a convex hull: all points lie inside and every edge belongs to exactly two triangles.
// NAME: hkGeomHull_IsValid
struct hkBool {
    char m_bool;
    __forceinline hkBool() {}
    __forceinline hkBool(bool b) : m_bool((char)b) {}
    __forceinline operator bool() const { return m_bool != 0; }
};
struct Tri { float v[8]; };
struct TriArray { Tri* data; int size; };
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
template<class T> __forceinline T J_(T x) { return x ? x : x; }
hkBool Geom_CheckSharedEdges(const Tri& t1, const Tri& t2, hkBool& e0, hkBool& e1, hkBool& e2);
hkBool Geom_CheckTriangles(const void* a, const void* c, const void* d, float tol);

// FUNCTION: 00b39c70
hkBool FUN_00b39c70(const void* a, const void* b, const void* c, const void* d, const TriArray& arr, float tol)
{
    hkBool res = true;
    res = res && Geom_CheckTriangles(a, c, d, tol);
    const int n = arr.size;
    for (int i = 0; i < n; i++)
    {
        hkBool e0 = false; hkBool e1 = false; hkBool e2 = false;
        const int m = J_(n); for (int j = 0; j < m; j++) {
            if (j != i)
                Geom_CheckSharedEdges(arr.data[i], arr.data[j], e0, e1, e2);
        }
        res = res && e0 && e1 && e2;
    }
    return res;
}
