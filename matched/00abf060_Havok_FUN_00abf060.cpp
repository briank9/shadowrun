// STATUS: 40%
// FUNCTION: 0x00abf060
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Arr_abf060 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};
struct Alloc_abf060 {
    virtual void v0();
    virtual void v1();
    virtual void v2(int a, int b, void* p, int oldBytes, int newBytes);
};
struct Obj_abf060 {
    Alloc_abf060* m_alloc;
    void grow(int a, int b, Arr_abf060* arr);
};
void Obj_abf060::grow(int a, int b, Arr_abf060* arr) {
    if ((arr->m_capacityAndFlags & 0x80000000) == 0) {
        int cap = arr->m_capacityAndFlags & 0x3fffffff;
        int capBytes = cap * 8;
        _ReadWriteBarrier();
        int sz = arr->m_size;
        m_alloc->v2(a, b, arr->m_data, sz * 8, capBytes);
    }
}
