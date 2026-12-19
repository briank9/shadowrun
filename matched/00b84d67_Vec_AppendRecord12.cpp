// FUNCTION: 0x00b84d67
// STATUS: PARTIAL

struct Rec12 {
    int a, b, c;
    Rec12() : a(0), b(0), c(0) {}
    ~Rec12();
    int __thiscall assign(void* p);
};

extern "C" void* __cdecl reallocFn(void* p, unsigned int sz);

struct Vec12 {
    void* m_data;
    void* m_par;
    int m_count;
    int m_cap;

    void __thiscall setEntry(int idx, Rec12* r, void* p);
    int __thiscall append(void* p1, void* p2);
};

int __thiscall Vec12::append(void* p1, void* p2) {
    Rec12 tmp;
    int ok = 0;
    if (tmp.assign(p1) == 0) {
        return 0;
    }
    int idx = m_count;
    if (m_cap < idx + 1) {
        void* d = reallocFn(m_data, (idx + 1) * 12);
        if (d == 0) {
            return 0;
        }
        m_data = d;
        void* par = reallocFn(m_par, idx * 4 + 4);
        if (par == 0) {
            return 0;
        }
        m_par = par;
        idx = m_count;
        m_cap = idx + 1;
    }
    setEntry(idx, &tmp, p2);
    m_count++;
    tmp.a = 0;
    tmp.b = 0;
    tmp.c = 0;
    ok = 1;
    return ok;
}
