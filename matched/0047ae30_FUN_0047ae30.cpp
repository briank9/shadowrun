// STATUS: 40.0% the original keeps the field in eax and adds the arg straight from [esp+4] (add eax,[esp+4]); our build loads the arg into edx first.
struct Acc {
    int pad_0;
    int m_total;
    void Add(int v);
};

// FUNCTION: 0047ae30
void Acc::Add(int v) {
    int t = *(volatile int*)&m_total;
    t += v;
    m_total = t;
}
