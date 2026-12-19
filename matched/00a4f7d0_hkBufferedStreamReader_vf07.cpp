// STATUS: MATCH
struct hkBufferedStreamReader {
    char pad[0x10];
    int m_pos;
    char gap[0x8];
    int m_mark;
    int vf07();
};

// FUNCTION: 00a4f7d0
int hkBufferedStreamReader::vf07()
{
    if (m_mark >= 0) {
        m_pos = m_mark;
        return 0;
    }
    return 1;
}
