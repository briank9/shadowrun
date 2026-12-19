// STATUS: 24.1%
// FUNCTION: 0x00a3e980
// FLAGS: /O2 /Gy
struct Arr_a3e980 {
    int m_data;
    int m_size;
    int m_capAndFlags;
    Arr_a3e980() : m_data(0), m_size(0), m_capAndFlags(0x80000000) {}
};
struct Inner_a3e980 {
    int m_0;
    int m_4;
    Arr_a3e980 m_a;
    Arr_a3e980 m_b;
    Arr_a3e980 m_c;
    unsigned char m_flag;
    void init(int x);
};
struct Havok_a3e980 {
    virtual ~Havok_a3e980();
    unsigned short m_memSize;
    unsigned short m_refCount;
    Inner_a3e980 m_inner;
    Havok_a3e980(int x);
};
Havok_a3e980::Havok_a3e980(int x) {
    m_refCount = 1;
    m_inner.m_0 = 0;
    m_inner.m_4 = 0;
    m_inner.m_flag = 1;
    m_inner.init(x);
}
