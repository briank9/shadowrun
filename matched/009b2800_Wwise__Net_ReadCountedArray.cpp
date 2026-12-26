// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads a group of sound objects from a sound bank: its settings and the list of its children.
// FUNCTION: 009b2800
// NAME: Wwise::Net_ReadCountedArray

struct SubArray {
    int Alloc(unsigned int count); // 0x009aba50
};

struct Reader {
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4c();
    virtual void vf50(); virtual void vf54();
    virtual int OnItem(unsigned int val); // +0x58

    char pad04[0x9c];
    SubArray m_sub; // +0xa0

    int ReadHeader(unsigned char** ppData, unsigned int* pSize, int flag); // 0x009bb160
    int ReadCountedArray(unsigned char* pData, unsigned int size);
};

static inline unsigned int ReadU32(unsigned char*& pData, unsigned int& size) {
    unsigned int val = *(unsigned int*)pData;
    pData += 4;
    size -= 4;
    return val;
}

int Reader::ReadCountedArray(unsigned char* pData, unsigned int size) {
    pData += 4;
    size -= 4;
    int res = ReadHeader(&pData, &size, 0);
    if (res == 1) {
        unsigned int count = ReadU32(pData, size);
        if (count != 0) {
            res = m_sub.Alloc(count);
            if (res != 1) {
                return res;
            }
            for (unsigned int i = 0; i < count; ++i) {
                unsigned int val = ReadU32(pData, size);
                res = OnItem(val);
                if (res != 1) {
                    break;
                }
            }
        }
    }
    if (size != 0 && res == 1) {
        res = 2;
    }
    return res;
}
