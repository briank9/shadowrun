// STATUS: 15.6%
// FUNCTION: 0x00a869a0
// FLAGS: /O2 /Gy
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
struct Sub_a869a0 {
    char pad[0x50];
    Sub_a869a0(const Sub_a869a0& other);
};
struct Src_a869a0 {
    int m_0;
    char pad0[0x300c];
    Sub_a869a0 m_sub;
    void* m_ptr;
};
struct Dst_a869a0 {
    int m_0;
    char m_buf[0x100c];
    Sub_a869a0 m_sub;
    char pad[0x20];
    float m_f;
    Dst_a869a0(Src_a869a0* s);
};
Dst_a869a0::Dst_a869a0(Src_a869a0* s) : m_f(1.0f), m_sub(s->m_sub) {
    m_0 = s->m_0;
    if (s->m_ptr) {
        memcpy(m_buf, s->m_ptr, 0x1008);
    }
}
