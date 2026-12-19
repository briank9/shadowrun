// STATUS: 41.8% twin of 00606860
// FLAGS: /O2 /Gy /arch:SSE2
struct Tag { unsigned char v; Tag(unsigned char x) : v(x) {} };
extern void* __cdecl Copy_FlaggedRecords(void* a, void* b, void* c, Tag t1, Tag t2, Tag t3);

struct Obj {
    char pad0[0xe4];
    void* m_begin;
    void* m_end;
    int padec;
    float m_f0;
    void ResetLists();
    void ResetIfChanged();
};

// FUNCTION: 00607640
void Obj::ResetIfChanged() {
    if (m_begin != m_end) {
        Tag t(0);
        m_end = Copy_FlaggedRecords(m_end, m_end, m_begin, t, t, t);
    }
    m_f0 = 0.0f;
    ResetLists();
}
