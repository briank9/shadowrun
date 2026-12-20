// STATUS: 100.0% MATCH
// FUNCTION: 00b8798c
// FLAGS: /O1 /Gy
struct Rec12 {
    int a, b, c;
    Rec12() : a(0), b(0), c(0) {}
    ~Rec12();
    int Init(const void* src);
};
extern "C" void* __stdcall Realloc_427740(void* p, unsigned int sz);
struct Vec12 {
    Rec12* m_data;
    void** m_vals;
    int m_count;
    int m_cap;
    void SetAt(int idx, Rec12* rec, void* val);
    int Append(const void* src, void* val);
};
int Vec12::Append(const void* src, void* val) {
    Rec12 tmp;
    if (!tmp.Init(src))
        return 0;
    if (m_count + 1 > m_cap) {
        void* p = Realloc_427740(m_data, (m_count + 1) * 12);
        if (!p)
            return 0;
        m_data = (Rec12*)p;
        void* q = Realloc_427740(m_vals, (m_count + 1) * 4);
        if (!q)
            return 0;
        m_vals = (void**)q;
        m_cap = m_count + 1;
    }
    SetAt(m_count, &tmp, val);
    m_count++;
    tmp.a = 0; tmp.b = 0; tmp.c = 0;
    return 1;
}
