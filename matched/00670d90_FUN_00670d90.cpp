// STATUS: PARTIAL
// FLAGS: /O2 /Gy
struct Ring_670d90 {
    int pad;
    unsigned int m_head;
    unsigned int m_tail;
    unsigned char contains(unsigned int x);
};

// FUNCTION: 00670d90
unsigned char Ring_670d90::contains(unsigned int x)
{
    unsigned int h = m_head;
    unsigned int t = m_tail;
    if (h < t)
        return (x >= t || x < h);
    return (x >= t && x < h);
}
