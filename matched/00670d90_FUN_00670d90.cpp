// STATUS: MATCH
// DOES: [Containers] Returns whether a place is in use in a ring buffer: from the tail at offset 8 up to, but without, the head at offset 4.
struct Ring_670d90 {
    int pad;
    unsigned int m_head;
    unsigned int m_tail;
    bool contains(unsigned int x);
};

// FUNCTION: 00670d90
bool Ring_670d90::contains(unsigned int x)
{
    unsigned int t = m_tail;
    unsigned int h = m_head;
    if (h >= t) {
        if (x >= t && x < h) return 1;
        return 0;
    }
    if (x >= t || x < h) return 1;
    return 0;
}
