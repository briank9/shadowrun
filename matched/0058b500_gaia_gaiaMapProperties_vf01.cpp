// STATUS: 46.3%
// FUNCTION: 0x0058b500
extern "C" int g_tag_58b500;
struct Sub_58b500 {
    void SerializeFields(int a, int b);
};
struct Param_58b500 {
    int pad[3];
    int m_c;
};
struct gaiaMapProperties {
    int pad[3];
    Sub_58b500 m_sub;
    int FindIdx(int a, int tag, Param_58b500* p);
    void Base_vf01(int a, int idx);
    void vf01(int a, int b, Param_58b500* p);
};
void gaiaMapProperties::vf01(int a, int b, Param_58b500* p) {
    int idx = FindIdx(b, g_tag_58b500, p);
    Base_vf01(a, idx);
    if (p->m_c < 1) {
        m_sub.SerializeFields(a, b);
    }
}
