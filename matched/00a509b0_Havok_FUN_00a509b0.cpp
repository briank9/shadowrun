// STATUS: PARTIAL 00a509b0 83.7%
// FLAGS: /O2 /Gy /arch:SSE2
// BATCH: fresh_0386
// FUNCTION: 00a509b0
struct StrBuf_00a509b0 {
    int m_len;
    int m_cap;
    int m_ref;
    void release();
    static StrBuf_00a509b0* __cdecl alloc(int len);
};
int __cdecl strLen_00a4e000(const char* s);
void __cdecl memCpy_00a4e0f0(void* dst, const void* src, int n);
extern StrBuf_00a509b0 g_emptyStr_0195b904;

struct hkString_00a509b0 {
    char* m_str;
    hkString_00a509b0& assign(const char* s);
};
hkString_00a509b0& hkString_00a509b0::assign(const char* s) {
    if (s == 0 || *s == 0) {
        StrBuf_00a509b0* cur = (StrBuf_00a509b0*)(m_str - 12);
        if (--cur->m_ref < 0) {
            cur->release();
        }
        g_emptyStr_0195b904.m_ref++;
        m_str = (char*)(&g_emptyStr_0195b904 + 1);
        return *this;
    }
    int len = strLen_00a4e000(s);
    StrBuf_00a509b0* cur = (StrBuf_00a509b0*)(m_str - 12);
    if (cur->m_cap < len || cur->m_ref > 0) {
        if (--cur->m_ref < 0) {
            cur->release();
        }
        m_str = (char*)(StrBuf_00a509b0::alloc(len) + 1);
    }
    memCpy_00a4e0f0(m_str, s, len + 1);
    ((StrBuf_00a509b0*)(m_str - 12))->m_len = len;
    return *this;
}
