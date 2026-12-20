// STATUS: PARTIAL (3.0%)
// FUNCTION: 0x004c8f80
// FLAGS: /O2 /Ob2 /Gy /EHsc /arch:SSE2

extern "C" double __cdecl floor(double x);

struct GridObj {
    struct Entry {
        int data;
        int pad;
    };
    Entry* entries;     // +0x00
    char pad04[0x28];
    float m_min;        // +0x2c
    float m_flag;       // +0x30
    char pad34[0x08];
    float m_max;        // +0x3c
    float m_step;       // +0x40
    float m_invStep;    // +0x44
    int m_count;        // +0x48
    int m_stride;       // +0x4c

    int update(int a, int b, int idx);
};

int GridObj::update(int a, int b, int idx) {
    (void)a; (void)b;
    float range = (m_flag >= 1.0f) ? (float)((double)m_max - (double)m_min) : m_min;
    int count = m_count;
    float step = m_step;
    float total = (float)((double)count * (double)step);
    if ((double)range > (double)total) {
        range = total;
    }
    float scaled = (float)((double)range * (double)m_invStep);
    int cell = (int)((float)floor((double)scaled) + 0.5);
    int maxIdx = count - 1;
    if ((unsigned int)cell > (unsigned int)maxIdx) {
        cell = maxIdx;
    }
    int base = entries[idx].data;
    if (m_flag <= 0.0f && m_stride > 0) {
        return base + cell * m_stride;
    }
    return base + cell;
}
