// FUNCTION: 0x00a4ee70
// STATUS: PARTIAL (12.2%)
struct hkMemoryStreamReader {
    char pad[0xc];
    int m_pos;
    int m_len;
    int vf09(int offset, int mode);
};
int hkMemoryStreamReader::vf09(int offset, int mode) {
    int pos;
    switch (mode) {
    case 0: pos = offset; break;
    case 1: pos = m_pos + offset; break;
    case 2: pos = m_len - offset; break;
    default: pos = -1; break;
    }
    if (pos < 0) {
        m_pos = 0;
        return 1;
    }
    if (pos > m_len) {
        m_pos = m_len;
        return 1;
    }
    m_pos = pos;
    return 0;
}
