// STATUS: pending
// FUNCTION: 00a598f0
// FLAGS: /O2 /Gy /EHsc /MD
extern void* g_vft0;
extern void* g_vft1;
struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
};
struct Base0 {
    void* vptr0;
    char pad04[0x0c];
    Base0(float a, int b);
};
struct Obj : Base0 {
    void* vptr1;
    char pad14[0x4c];
    hkArray m_60;
    hkArray m_6c;
    Obj(float a, int b);
};
Obj::Obj(float a, int b) : Base0(a, b) {
    vptr0 = &g_vft0;
    vptr1 = &g_vft1;
    m_60.m_data = 0;
    m_60.m_size = 0;
    m_60.m_capacityAndFlags = 0x80000000;
    m_6c.m_data = 0;
    m_6c.m_size = 0;
    m_6c.m_capacityAndFlags = 0x80000000;
}
