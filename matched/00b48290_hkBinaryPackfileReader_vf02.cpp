// FUNCTION: 0x00b48290
// STATUS: MATCH (100.0%)
// DOES: [Files] Reads a whole Havok file: head, section heads, all sections and the references between them.
// NAME: hkBinaryPackfileReader_loadEntireFile
struct Header {
    char pad[0x14];
    int m_numSections;
};
struct hkBinaryPackfileReader {
    char pad[0x18];
    Header* m_header;

    int CheckA(void* p, int z);
    int CheckB(void* p, int z);
    int CheckSection(void* p, int idx, int z);
    int CheckFinal();
    int vf02(void* p);
};

int hkBinaryPackfileReader::vf02(void* p) {
    if (CheckA(p, 0) != 0 || CheckB(p, 0) != 0) {
        return 1;
    }
    for (int i = 0; i < m_header->m_numSections; ++i) {
        if (CheckSection(p, i, 0) == 1) {
            return 1;
        }
    }
    return CheckFinal() == 1;
}
