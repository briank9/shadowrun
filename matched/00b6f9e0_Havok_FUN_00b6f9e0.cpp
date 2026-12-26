// STATUS: pending
// DOES: [Physics] Reports an array to the memory statistics, but only when it owns its memory.
// NAME: hkStatistics_AddArrayB_00b6f9e0
// FUNCTION: 00b6f9e0
struct Elem { int v[10]; };
struct hkArray {
    Elem* m_data;
    int m_size;
    int m_capacityAndFlags;
};
struct Obj {
    virtual void v0(); virtual void v1();
    virtual void v2(int a, int b, Elem* p, int sz, int cap);
    void f(int a, int b, const hkArray& arr);
};
void Obj::f(int a, int b, const hkArray& arr) {
    if ((arr.m_capacityAndFlags & 0x80000000) == 0) {
        v2(a, b, arr.m_data, arr.m_size * sizeof(Elem), (arr.m_capacityAndFlags & 0x3fffffff) * sizeof(Elem));
    }
}
