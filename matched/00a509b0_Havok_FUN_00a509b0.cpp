// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Assigns a C string to a reference-counted string, making a new buffer when the old one is shared or too small.
struct StrBuf { int m_len; int m_cap; int m_ref; void release(); static StrBuf* __cdecl alloc(int len); };
int __cdecl hkStrLen(const char* s);                            // 0xa4e000
void __cdecl hkMemCpy(void* dst, const void* src, int n);       // 0xa4e0f0
extern StrBuf g_emptyStr;                                       // 0x195b904
struct hkString {
    char* m_str;
    __forceinline StrBuf* buf() const { return (StrBuf*)m_str - 1; }
    __forceinline void removeRef() { StrBuf* b = buf(); if (--b->m_ref < 0) b->release(); }
    hkString& assign(const char* s);
};
// FUNCTION: 00a509b0
hkString& hkString::assign(const char* s) {
    if (s == 0 || *s == 0) {
        removeRef();
        g_emptyStr.m_ref++;
        m_str = (char*)(&g_emptyStr + 1);
        return *this;
    }
    int len = hkStrLen(s);
    if (buf()->m_cap < len || buf()->m_ref > 0) {
        removeRef();
        m_str = (char*)(StrBuf::alloc(len) + 1);
    }
    hkMemCpy(m_str, s, len + 1);
    buf()->m_len = len;
    return *this;
}
