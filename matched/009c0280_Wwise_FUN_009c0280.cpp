// STATUS: MATCH (cl 13.10)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c0280

struct WwiseParam_009c0280 {
    int pad[10];
    float m_val;
    void Notify();
    void SetVal(float v);
};

void WwiseParam_009c0280::SetVal(float v) {
    if (m_val != v) {
        m_val = v;
        Notify();
    }
}
