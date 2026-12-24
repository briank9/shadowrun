// STATUS: MATCH
// FUNCTION: 0x004b5090
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Files] Lets go of all entries of a queue of file requests.
// NAME: RequestDeque_ReleaseAll_004b5090

struct Item {
    void* p;
    Item(void* x);
    void Release();
    ~Item();
};

struct Queue {
    int pad_0;
    int pad_4;
    unsigned int m_mapSize; // +0x08
    unsigned int m_offset;  // +0x0c
    unsigned int m_count;   // +0x10

    void** Front();
    void Drain();
};

void Queue::Drain() {
    while (m_count != 0) {
        Item it(*Front());
        if (m_count != 0) {
            ++m_offset;
            if (m_mapSize * 4 <= m_offset) {
                m_offset = 0;
            }
            --m_count;
            if (m_count == 0) {
                m_offset = 0;
            }
        }
        if (it.p != 0) {
            it.Release();
        }
    }
}
