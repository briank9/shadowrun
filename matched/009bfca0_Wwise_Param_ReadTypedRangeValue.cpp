// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets up a fade from the given settings: number format, start and end value, length and first listener; returns 2 for an unknown format.
// NAME: Wwise::Transition_Init

struct Param {
    int m_id;             // +0x00
    unsigned int m_type;  // +0x04
    union {
        float f;
        int i;
        unsigned short us;
        short s;
        unsigned char uc;
    } m_min;              // +0x08
    union {
        float f;
        int i;
        unsigned short us;
        short s;
        unsigned char uc;
    } m_max;              // +0x0c
    int m_dur;            // +0x10
    int m_04;             // +0x14
    unsigned char m_flag; // +0x18
};

struct AkArray {
    unsigned int m_cap; // +0x00
    int* m_begin;       // +0x04
    int* m_end;         // +0x08

    bool GrowArray(unsigned int delta); // 0x99f7a0

    inline int* Find(int key) {
        int* it = m_begin;
        for (; it != m_end; ++it) {
            if (*it == key)
                break;
        }
        return (it != m_end) ? it : 0;
    }

    inline int* AddLast() {
        unsigned int len = (unsigned int)(m_end - m_begin);
        if (len >= m_cap) {
            if (!GrowArray(8) || len >= m_cap)
                return 0;
        }
        return m_end++;
    }
};

struct Target {
    int m_00;             // +0x00
    int m_04;             // +0x04
    float m_min;          // +0x08
    float m_max;          // +0x0c
    float m_cur;          // +0x10
    unsigned int m_type;  // +0x14
    float m_start;        // +0x18
    float m_dur;          // +0x1c
    float m_20;           // +0x20
    int m_24;             // +0x24
    AkArray m_ids;        // +0x28..+0x33
    int m_34;             // +0x34
    unsigned char m_flag : 1; // +0x38
    unsigned char m_count;    // +0x39

    int Param_ReadTypedRangeValue(Param* p, unsigned int now);
};

// FUNCTION: 009bfca0
int Target::Param_ReadTypedRangeValue(Param* p, unsigned int now) {
    int res = 1;
    m_type = p->m_type;
    m_04 = p->m_04;
    m_flag = p->m_flag & 1;
    switch (p->m_type & 0xffff) {
    case 1:
        m_cur = m_min = p->m_min.f;
        m_max = p->m_max.f;
        break;
    case 2:
        m_cur = m_min = (float)p->m_min.i;
        m_max = (float)p->m_max.i;
        break;
    case 4:
        m_cur = m_min = (float)p->m_min.us;
        m_max = (float)p->m_max.us;
        break;
    case 8:
        m_cur = m_min = (float)p->m_min.s;
        m_max = (float)p->m_max.s;
        break;
    case 16:
        m_cur = m_min = (float)p->m_min.uc;
        m_max = (float)p->m_max.uc;
        break;
    default:
        res = 2;
        break;
    }
    m_start = (float)now;
    m_dur = (float)(unsigned int)((p->m_dur + 20) / 21);
    m_20 = 0.0f;
    int id = p->m_id;
    if (m_ids.Find(id) == 0) {
        int* slot = m_ids.AddLast();
        if (slot) {
            *slot = id;
            m_count++;
        } else {
            return 2;
        }
    }
    return res;
}
