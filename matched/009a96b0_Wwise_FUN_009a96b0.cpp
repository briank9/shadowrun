// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009a96b0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Skips a counted list of 4-byte values in bank data and returns 1.
// NAME: Wwise::Action_SkipExceptions_009a96b0

struct Reader {
    int SkipArray(char** ppData, unsigned int* pSize);
};

int Reader::SkipArray(char** ppData, unsigned int* pSize) {
    unsigned int count = *(unsigned int*)(*ppData);
    *ppData += 4;
    *pSize -= 4;
    for (unsigned int i = 0; i < count; ++i) {
        *ppData += 4;
        *pSize -= 4;
    }
    return 1;
}
