// STATUS: 0.0% initial candidate
// FLAGS: /O2 /Gy
struct hkArr70 {
    void* m_data;
    int m_size;
    int m_capAndFlags;
};
struct Callback {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02(void* a, void* b, void* data, int sizeBytes, int capBytes);
};
struct hk_00a65270 {
    Callback* m_cb;
    void f(void* a, void* b, hkArr70* arr);
};
// FUNCTION: 00a65270
void hk_00a65270::f(void* a, void* b, hkArr70* arr) {
    if (arr->m_capAndFlags >= 0) {
        int cap = arr->m_capAndFlags & 0x3fffffff;
        m_cb->vf02(a, b, arr->m_data, arr->m_size * 0x70, cap * 0x70);
    }
}
