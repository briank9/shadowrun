// STATUS: PARTIAL (5.5%)
// FLAGS: /O2 /Oy /Gy
struct Entry {
    float f[8];
};

struct RingBuf {
    char pad[8];
    int m_head;
    int m_cap;
    Entry* m_data;
    void push(const Entry& e);
};

// FUNCTION: 00b6fe70
void RingBuf::push(const Entry& e)
{
    if (e.f[7] == 0.0f) {
        int prev = (m_head + m_cap - 1) % m_cap;
        if (m_data[prev].f[7] == 0.0f) {
            return;
        }
    }
    m_data[m_head] = e;
    m_head = (m_head + 1) % m_cap;
}
