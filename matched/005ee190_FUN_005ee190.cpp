// STATUS: 12.7% sync/copy helper layout differs
// FLAGS: /O2 /Gy
struct Tag { unsigned char v; Tag(unsigned char x) : v(x) {} };
extern void* __cdecl Copy_Flagged(void* dst1, void* dst2, void* src, void* a, void* b, Tag tag);

struct Obj {
    int pad0;
    void* m_begin;
    void* m_end;
    void helper(void* b, void* a, void* c, void* d);
    void run(void* a, void* b);
};

// FUNCTION: 005ee190
void Obj::run(void* a, void* b) {
    if (m_begin != m_end) {
        m_end = Copy_Flagged(m_end, m_end, m_begin, a, b, Tag(0));
    }
    helper(m_begin, a, b, a);
}
