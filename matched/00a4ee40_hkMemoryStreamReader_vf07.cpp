// STATUS: MATCH
// DOES: [Core] If the value at +0x14 of the object is negative, returns 1; otherwise stores the value at +0x14 at +0x0c and returns 0; virtual function 07 of hkMemoryStreamReader.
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
