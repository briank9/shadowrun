// STATUS: MATCH
struct E80 { char d[80]; };
struct Arr80 {
    char pad_0[0x10];
    E80* m_base;
    char pad_14[0x14];
    int m_n;
    E80* End();
};

// FUNCTION: 00404c90
E80* Arr80::End() {
    return m_base + m_n;
}
