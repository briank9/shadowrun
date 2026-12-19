// STATUS: 33.8%
// FUNCTION: 0x00a85850
// FLAGS: /O2 /Gy
struct Arr_a85850 {
    int m_0;
    int m_4;
    int m_8;
    Arr_a85850() : m_0(0), m_4(0), m_8(0x80000000) {}
};
extern "C" void fn_b0d1b0(Arr_a85850* a, int b, int c);
extern "C" void fn_af68b0(Arr_a85850* a);
struct Havok_a85850 {
    int m_0;
    int m_4;
    int m_8;
    char pad0[0x24];
    Arr_a85850 m_arr;
    float m_3c;
    char pad1[0x44];
    unsigned char m_84;
    unsigned char m_85;
    unsigned short m_86;
    void init(int x);
};
void Havok_a85850::init(int x) {
    fn_b0d1b0(&m_arr, m_8, x);
    m_84 = 0;
    m_arr.m_0 = 0;
    m_arr.m_4 = 0;
    m_arr.m_8 = 0x80000000;
    fn_af68b0(&m_arr);
    m_3c = 0.0f;
    m_86 = 0x19;
}
