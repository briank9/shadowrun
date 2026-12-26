// FUNCTION: 0x00b8798c
// FLAGS: /O1 /Oy- /Gy
// STATUS: MATCH
// DOES: [Files] Adds a name with its transport at the end of the list; 0 when memory is short.
// NAME: XuiTransports_Append

extern "C" void* __stdcall MyRealloc(void* p, unsigned int sz);

struct Rec12 {
    int a, b, c;
    Rec12() : a(0), b(0), c(0) {}
    ~Rec12();
    int Init(int arg);
};

struct VecRec {
    Rec12* m_data;
    int* m_aux;
    int m_count;
    int m_cap;

    void SetAt(int idx, Rec12* rec, int arg2);
    int Append(int arg1, int arg2);
};

int VecRec::Append(int arg1, int arg2) {
    Rec12 rec;
    if (!rec.Init(arg1)) {
        return 0;
    }
    if (m_count + 1 > m_cap) {
        void* p = MyRealloc(m_data, (m_count + 1) * 12);
        if (!p) {
            return 0;
        }
        m_data = (Rec12*)p;
        void* q = MyRealloc(m_aux, (m_count + 1) * 4);
        if (!q) {
            return 0;
        }
        m_aux = (int*)q;
        m_cap = m_count + 1;
    }
    SetAt(m_count, &rec, arg2);
    m_count++;
    rec.a = 0;
    rec.b = 0;
    rec.c = 0;
    return 1;
}
