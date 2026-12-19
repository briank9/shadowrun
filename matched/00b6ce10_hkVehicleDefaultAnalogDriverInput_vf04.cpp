// STATUS: 9.8% 9.8% x87 fcom/fstp sequence differs
// FLAGS: /O2 /Gy /EHsc
struct P2 { char pad[0xcc]; unsigned char m_flag; };
struct P3 { char pad[0xc]; float m_val; };
struct Input {
    char pad[0x14];
    unsigned char m_flag;
    float calc(int p1, P2* p2, P3* p3);
};
// FUNCTION: 00b6ce10
float Input::calc(int p1, P2* p2, P3* p3) {
    float v = (p2->m_flag && m_flag) ? -p3->m_val : p3->m_val;
    return v < 0.0f ? 0.0f : v;
}
