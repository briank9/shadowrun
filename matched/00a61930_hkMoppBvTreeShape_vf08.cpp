// STATUS: MATCH
// FLAGS: /O2 /Gy /GS-
struct __declspec(align(16)) Buf_a61930 {
    char data[0x20];
    void init(int f18, int a, int b);
};
struct hkMoppBvTreeShape {
    char pad[0x18];
    int m_f18;
    void vf08(int a, int b);
};

// FUNCTION: 00a61930
void hkMoppBvTreeShape::vf08(int a, int b)
{
    Buf_a61930 buf;
    buf.init(m_f18, a, b);
}
