// FUNCTION: 0x005730b0
extern void* __cdecl AllocTagged(int size, void* tag);
extern void* g_heap;
extern void* g_tag;
extern void __stdcall FreeMem(void* p, void* heap);

struct StrBuf {
    char* m_data;
    int m_len;
    void Resize(int newLen);
};

void StrBuf::Resize(int newLen) {
    if (newLen == m_len) {
        return;
    }
    if (newLen > 0) {
        char* buf = (char*)AllocTagged(newLen, &g_tag);
        if (m_data != 0) {
            int n = m_len;
            if (newLen < n) n = newLen;
            while (n != 0) {
                char c = m_data[n - 1];
                --n;
                buf[n] = c;
            }
            FreeMem(m_data, g_heap);
        }
        m_data = buf;
    } else {
        FreeMem(m_data, g_heap);
        m_data = 0;
    }
    m_len = newLen;
}
