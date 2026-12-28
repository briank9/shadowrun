// STATUS: MATCH
// FUNCTION: 009bf830
// FLAGS: /O2 /Gy
// DOES: [Audio] Goes to the next point of a sound path: takes over the place, the time to the following point and the direction there; at the end the next piece is chosen or the path stops.
// NAME: Wwise::Path_NextPoint
// COMPILER: 1310

struct PathPoint {
    float x;
    float y;
    float z;
    long m_time;
};

struct PathList {
    PathPoint* m_pPoints;
    long m_uCount;
};

extern void __cdecl Cmd_QueueAndSignal3(unsigned long a, unsigned long b, int c, unsigned int d);

struct Cursor {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    PathList* m_pList;
    unsigned short m_14;
    unsigned short m_16;
    unsigned short m_idx;
    unsigned char pad1a[0x1a];
    unsigned long m_34;
    unsigned long m_38;
    unsigned long m_3c;
    float m_40;
    float m_44;
    unsigned long m_48;
    float m_4c;
    float m_50;
    float m_54;
    float m_58;
    float m_5c;
    float m_60;
    unsigned long m_64;
    unsigned long m_68;

    int Stream_AdvanceCursorWrap();
    void Cursor_AdvanceEntryCopy();
};

void Cursor::Cursor_AdvanceEntryCopy() {
    if (m_idx < m_pList->m_uCount) {
        PathPoint* p = &m_pList->m_pPoints[m_idx];
        ++m_idx;
        m_4c = p->x;
        m_50 = p->y;
        m_54 = p->z;
        long frames = (p->m_time + 20) / 21;
        if (frames == 0)
            frames = 1;
        m_3c = frames;
    }

    bool bWrapped = false;
    if (m_idx >= m_pList->m_uCount) {
        if (Stream_AdvanceCursorWrap() == 1) {
            bWrapped = true;
        } else {
            m_4 = 0;
            return;
        }
    }

    PathPoint* pNext = &m_pList->m_pPoints[m_idx];
    m_58 = pNext->x - m_4c;
    m_5c = pNext->y - m_50;
    m_60 = pNext->z - m_54;
    m_34 = m_38;
    m_38 += m_3c;
    float fInv = 1.0f / (float)m_3c;
    m_40 = fInv;
    m_44 = -((float)m_34 * fInv);

    if (bWrapped) {
        Cmd_QueueAndSignal3(m_68, m_64, 1, (unsigned int)m_14);
    }
}
