// STATUS: MATCH twin of 00ba052b
// FUNCTION: 00b84d67
// FLAGS: /O1 /Oy- /Gy /GS- /EHs-c-
// DOES: [UI] Adds a text key with a value at the end of a list; 0 when memory is short.
// NAME: XuiStringMap_Append_00b84d67

extern "C" void* __stdcall Wrap_Realloc(void* p, unsigned int size);

struct WideStr {
    int a;
    int b;
    int c;
    WideStr() : a(0), b(0), c(0) {}
    ~WideStr();
    int assignCopy(const void* src);
};

struct VecRec12 {
    void* m_a;
    void* m_b;
    int m_count;
    int m_cap;
    void setEntry(int idx, WideStr* s, void* extra);
    int append(const void* src, void* extra);
};

int VecRec12::append(const void* src, void* extra) {
    WideStr s;
    if (!s.assignCopy(src)) {
        return 0;
    }
    int n = m_count;
    if (n + 1 > m_cap) {
        void* p1 = Wrap_Realloc(m_a, (n + 1) * 0xc);
        if (!p1) {
            return 0;
        }
        m_a = p1;
        void* p2 = Wrap_Realloc(m_b, (m_count + 1) * 4);
        if (!p2) {
            return 0;
        }
        m_b = p2;
        n = m_count;
        m_cap = n + 1;
    }
    setEntry(n, &s, extra);
    ++m_count;
    s.a = 0;
    s.b = 0;
    s.c = 0;
    return 1;
}
