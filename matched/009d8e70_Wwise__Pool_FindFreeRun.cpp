// COMPILER: 1310
// FLAGS: /O1 /Gy
// STATUS: 5.4% cl 13.10 /O1 /Gy lift from 5.1%
// FUNCTION: 009d8e70
// NAME: Wwise::Pool_FindFreeRun

struct Slot {
    int m_run;
    int m_pad;
};

struct Pool {
    int m_numSlots;  // +0x00
    int m_pad04;     // +0x04
    int m_stride;    // +0x08
    int m_pad0c;     // +0x0c
    int m_baseAddr;  // +0x10
    int m_pad14;     // +0x14
    Slot* m_slots;   // +0x18
    Slot* m_cursor;  // +0x1c

    void PropagateCarry(int* outRun);
    Slot* FindFreeRun(int needed, int* outAddr);
};

Slot* Pool::FindFreeRun(int needed, int* outAddr) {
    Slot* end = m_slots + m_numSlots;
    Slot* p = m_cursor;
    int run = 0;
    if (p < end) {
        run = p->m_run;
        if (run > 0) {
            PropagateCarry(&run);
        }
    }
    if (run >= needed) {
        *outAddr = (int)(p - m_slots) * m_stride + m_baseAddr;
        m_cursor = p + needed;
        return p;
    }
    p = m_slots;
    while (p < end) {
        run = p->m_run;
        if (run <= 0) {
            run = -run;
        } else {
            Slot* q = p + run;
            while (q < end && q->m_run > 0) {
                int r = q->m_run;
                q->m_run = 0;
                p->m_run += r;
                run += r;
                q = p + run;
            }
            if (run >= needed) {
                *outAddr = (int)(p - m_slots) * m_stride + m_baseAddr;
                m_cursor = p + needed;
                return p;
            }
        }
        p += run;
    }
    return 0;
}
