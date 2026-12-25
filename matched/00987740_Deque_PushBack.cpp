// FUNCTION: 0x00987740
// STATUS: MATCH (100.0%)
// DOES: [Containers] Adds a 4-byte value to the end of a queue and gets more memory when needed.
extern void* __cdecl AllocChunk(unsigned int count, int zero);
struct Deque {
    int pad0;
    unsigned int** m_map;
    unsigned int m_mapSize;
    unsigned int m_myOff;
    unsigned int m_mySize;
    void GrowMap(unsigned int n);
    void PushBack(const unsigned int* val);
};

void Deque::PushBack(const unsigned int* val) {
    if (((m_myOff + m_mySize) & 3u) == 0 && m_mapSize <= ((m_mySize + 4u) >> 2)) {
        GrowMap(1);
    }
    unsigned int off = m_myOff + m_mySize;
    unsigned int block = off >> 2;
    if (m_mapSize <= block) {
        block -= m_mapSize;
    }
    if (m_map[block] == 0) {
        m_map[block] = (unsigned int*)AllocChunk(4, 0);
    }
    unsigned int* dst = &m_map[block][off & 3u];
    if (dst != 0) {
        *dst = *val;
    }
    m_mySize++;
}
