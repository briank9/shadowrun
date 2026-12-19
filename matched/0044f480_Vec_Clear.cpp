// STATUS: 40.8% helper arity/stack arg diff
// FLAGS: /O2 /Gy

struct Elem {
    unsigned char m_00;
};

extern "C" void* __cdecl helper_move_0044f480(void* end, void* end2, void* first, Elem dummy);
extern "C" void __cdecl helper_destroy_0044f480(void* p, void* end, void* self, int flag);

struct Vec_0044f480 {
    char m_pad00[4];
    void* m_first;
    void* m_last;

    void clear();
};

// FUNCTION: 0044f480
void Vec_0044f480::clear() {
    if (m_first != m_last) {
        Elem dummy;
        dummy.m_00 = 0;
        void* p = helper_move_0044f480(m_last, m_last, m_first, dummy);
        helper_destroy_0044f480(p, m_last, this, 0);
        m_last = p;
    }
}
