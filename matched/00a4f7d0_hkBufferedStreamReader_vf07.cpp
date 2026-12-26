// STATUS: MATCH
// DOES: [Core] If the value at +0x1c of the object is negative, returns 1; otherwise stores the value at +0x1c at +0x10 and returns 0; virtual function 07 of hkBufferedStreamReader.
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
