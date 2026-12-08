// STATUS: 33.6% inner-loop n>0 guard kept + ebx/ebp,esi/edi swaps; LTCG shape (callee known not to modify arr, size reload CSEd after range analysis)
struct hkBool {
    char m_bool;
    hkBool() {}
    hkBool(bool b) { m_bool = (char)b; }
    operator bool() const { return m_bool != 0; }
};

struct Tri {
    char pad0[0x20];
};

struct TriArray {
    Tri* data;
    int size;
};

hkBool Geom_CheckSharedEdges(const Tri* t1, const Tri* t2, bool* e0, bool* e1, bool* e2);
hkBool Geom_CheckTriangles(const void* a, const void* c, const void* d, float tol);

// FUNCTION: 00b39c70
hkBool FUN_00b39c70(const void* a, const void* b, const void* c, const void* d, const TriArray& arr, float tol)
{
    hkBool res = true;
    res = (bool)Geom_CheckTriangles(a, c, d, tol);
    int n = arr.size;
    for (int i = 0; i < n; i++) {
        bool e0 = false, e1 = false, e2 = false;
        for (int j = 0; j < n; j++) {
            if (i != j)
                Geom_CheckSharedEdges(&arr.data[i], &arr.data[j], &e0, &e1, &e2);
        }
        if (!res || !e0 || !e1 || !e2) res = false; else res = true;
    }
    return res;
}
