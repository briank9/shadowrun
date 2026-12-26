// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Files] Moves the counted position, from the start, the present place or the end.
// NAME: hkOffsetOnlyStreamWriter_Seek

struct hkOffsetOnlyStreamWriter {
    char m_pad00[8];
    int m_pos;
    int m_max;

    int seek(int offset, int whence);
};

// FUNCTION: 00bdb4e0
int hkOffsetOnlyStreamWriter::seek(int offset, int whence) {
    switch (whence) {
    case 0:
        m_pos = offset;
        break;
    case 1:
        m_pos += offset;
        break;
    case 2:
        m_pos = m_max - offset;
        break;
    }
    m_max = (m_pos > m_max) ? m_pos : m_max;
    return 0;
}
