// STATUS: MATCH
struct hkMemoryStreamReader {
    char pad[0xc];
    int m_pos;
    char gap[0x4];
    int m_mark;
    int vf07();
};

// FUNCTION: 00a4ee40
int hkMemoryStreamReader::vf07()
{
    if (m_mark >= 0) {
        m_pos = m_mark;
        return 0;
    }
    return 1;
}
