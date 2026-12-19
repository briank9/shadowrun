// STATUS: PARTIAL 46.8% (75/77b, arg packing diff)
// FUNCTION: 0x00a704a0
// FLAGS: /O2 /Gy
struct Param_a704a0 {
    char pad[0x10];
    float m_10;
};
struct Collector_a704a0 {
    float m_4;
    bool m_8;
    Param_a704a0* m_c;
    virtual void vf0();
};
struct hkSampledHeightFieldShape {
    void hk_00a6ecb0(void* p, int a, float b, float c, Collector_a704a0* col);
    void vf07(bool* out, void* p, Param_a704a0* param);
};
void hkSampledHeightFieldShape::vf07(bool* out, void* p, Param_a704a0* param) {
    Collector_a704a0 col;
    col.m_4 = param->m_10;
    col.m_c = param;
    col.m_8 = false;
    hk_00a6ecb0(p, 0, 0.0f, 0.0f, &col);
    *out = col.m_8;
}
