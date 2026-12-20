// STATUS: 53.2% fixed m_f offset to 0x1030 (Sub size 0x20) + m_0/m_f in init list + extern const float (77/77B)
// FLAGS: /O2 /Gy
extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int n);
extern const float g_f2a7a4;
struct Sub_a869a0 {
    char pad[0x20];
    Sub_a869a0(const Sub_a869a0& other);
};
struct Src_a869a0 {
    int m_0;
    char pad0[0x300c];
    Sub_a869a0 m_sub;
    char pad1[0x30];
    void* m_ptr;
};
struct Dst_a869a0 {
    int m_0;
    char m_buf[0x100c];
    Sub_a869a0 m_sub;
    float m_f;
    Dst_a869a0(Src_a869a0* s);
};
// FUNCTION: 0x00a869a0
Dst_a869a0::Dst_a869a0(Src_a869a0* s) : m_0(s->m_0), m_sub(s->m_sub), m_f(g_f2a7a4) {
    if (s->m_ptr) {
        memcpy(m_buf, s->m_ptr, 0x1008);
    }
}
