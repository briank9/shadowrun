// STATUS: 33.9% new partial from NOFILE (/O2 /Gy /EHsc)
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 004b5140

struct RefHandle_4b5140 {
    void* ptr;
    RefHandle_4b5140() : ptr(0) {}
    ~RefHandle_4b5140();
    void TryAcquireSlot(int val);
};

struct RangeDeque_4b5140 {
    int pad0;
    int** m_map;
    unsigned int m_mapSize;
    unsigned int m_myOff;
    unsigned int m_mySize;

    bool AcquireAllLocked(RefHandle_4b5140 h);
};

bool RangeDeque_4b5140::AcquireAllLocked(RefHandle_4b5140 h) {
    void* self = h.ptr;
    unsigned int off = m_myOff;
    unsigned int end = off + m_mySize;
    while (off != end) {
        unsigned int block = off >> 2;
        if (m_mapSize <= block) {
            block -= m_mapSize;
        }
        h.TryAcquireSlot(m_map[block][off & 3]);
        if (self == h.ptr) {
            return true;
        }
        ++off;
    }
    return false;
}
