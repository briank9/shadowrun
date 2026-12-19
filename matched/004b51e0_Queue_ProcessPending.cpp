// FUNCTION: 0x004b51e0
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
struct Ref {
    void* p;
    Ref();
    ~Ref(); // 0x489250
    void acquire(void* x); // 0x489080
};

struct Queue {
    char pad[8];
    int m_cap;    // 0x08
    unsigned int m_head; // 0x0c
    int m_count;  // 0x10
    void** front(); // 0x492c70
    bool ProcessPending();
};

bool Queue::ProcessPending() {
    while (m_count != 0) {
        void** slot = front();
        Ref r;
        r.acquire(*slot);
        if (r.p != 0) {
            return false;
        }
        if (m_count != 0) {
            m_head += 1;
            if (m_head >= (unsigned int)(m_cap * 4)) {
                m_head = 0;
            }
            m_count -= 1;
            if (m_count == 0) {
                m_head = 0;
            }
        }
    }
    return true;
}
