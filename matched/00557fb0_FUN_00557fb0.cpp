// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Sets the capacity of a byte buffer; when it shrinks, copies the data to a smaller block or frees it.
// FILLER: no-code knob: J_(x) is x ? x : x, it stops the value being folded into its use
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" void* __cdecl f_4010e1(unsigned int bytes, void* tag);
extern "C" void __stdcall f_466680(void* p, void* pool);
extern void* g_011e86d8;
extern char g_011e86e0;
struct Buf {
    int m_0;
    int m_4;
    unsigned char* m_8;
    int m_c;
    void resize(int n);
};
// FUNCTION: 00557fb0
void Buf::resize(int n) {
    if (m_0 > n) m_0 = n;
    if (n < m_c) {
        if (n > 0) {
            unsigned char* p = (unsigned char*)f_4010e1((unsigned int)n, &g_011e86e0);
            if (m_8) {
                int cnt = n < m_c ? n : m_c;
                while (cnt != 0) { --cnt; p[cnt] = m_8[cnt]; }
                f_466680(m_8, g_011e86d8);
            }
            m_8 = p;
            m_c = n; J_(this)->m_4 = n; return; // FILLER: see the header
        } else {
            f_466680(m_8, g_011e86d8);
            m_8 = 0;
            m_c = n;
        }

    }
    m_4 = n;
}
