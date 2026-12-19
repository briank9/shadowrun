// FUNCTION: 00459e00
// FLAGS: /O2 /Gy /EHsc /MD

struct Moniker {
    void init(int param);
};

extern Moniker* AllocMoniker(int count, int flag);

struct MonikerQueue {
    void* vftable;
    Moniker** m_data;
    unsigned int m_cap;
    int m_head;
    int m_count;

    void grow(int delta);
    void push(int param);
};

void MonikerQueue::push(int param)
{
    if (m_cap <= (unsigned int)(m_count + 1)) {
        grow(1);
    }
    unsigned int idx = m_head + m_count;
    if (m_cap <= idx) {
        idx -= m_cap;
    }
    if (m_data[idx] == 0) {
        m_data[idx] = AllocMoniker(1, 0);
    }
    Moniker* m = m_data[idx];
    if (m != 0) {
        m->init(param);
    }
    m_count++;
}
