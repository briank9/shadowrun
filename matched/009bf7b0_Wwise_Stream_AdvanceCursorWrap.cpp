// STATUS: 20.0% new partial from NOFILE (COMPILER: 1310, /O2 /Gy /GS-)
// COMPILER: 1310
// FLAGS: /O2 /Gy /GS-
// FUNCTION: 009bf7b0
struct Entry_9bf7b0 {
    int a, b;
};
struct Stream_9bf7b0 {
    int pad0;
    int pad4;
    Entry_9bf7b0* m_begin;
    int padc;
    Entry_9bf7b0* m_cur;
    unsigned short m_idx;
    unsigned short m_count;
    unsigned short m_18;
    unsigned short pad1a;
    unsigned int m_flags;
    char pad20;
    char m_21;

    char Rand_PickIndexFromTable(); // 0x9bf460
    int Stream_AdvanceCursorWrap();
};

int Stream_9bf7b0::Stream_AdvanceCursorWrap() {
    int res = 0x11;
    if (m_cur) {
        char wrapped;
        unsigned int flags = m_flags;
        if ((flags & 1) == 0) {
            wrapped = 0;
            m_idx++;
            if (m_idx < m_count) {
                if ((flags & 2) != 0) {
                    m_cur++;
                }
            } else {
                if ((flags & 2) != 0) {
                    m_cur = m_begin;
                }
                m_idx = 0;
                wrapped = 1;
            }
        } else {
            wrapped = Rand_PickIndexFromTable();
        }
        if ((m_flags & 2) != 0 && (wrapped == 0 || m_21 != 0)) {
            m_18 = 0;
            res = 1;
        }
    }
    return res;
}
