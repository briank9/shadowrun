// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the values of a layer that follow a game parameter, with their curves, and registers them.
// NAME: Wwise::Layer_ReadGameValues
// FUNCTION: 009c0130

struct Dispatcher {
    int Dispatch(void* pObj, unsigned int a, unsigned int b, unsigned int c, unsigned int d, void* pData, unsigned int n, int e, int f);
};

extern Dispatcher* g_pDispatcher;

struct Stream {
    char pad00[0x1c];
    unsigned int m_uMask; // +0x1c

    static unsigned int ReadU32(unsigned char** ppData, unsigned int* pSize) {
        unsigned int v = *(unsigned int*)(*ppData);
        *ppData += 4;
        *pSize -= 4;
        return v;
    }

    int ParseRecords(unsigned char** ppData, unsigned int* pSize);
};

int Stream::ParseRecords(unsigned char** ppData, unsigned int* pSize) {
    unsigned int uCount = ReadU32(ppData, pSize);
    for (unsigned int i = 0; i < uCount; ++i) {
        ReadU32(ppData, pSize);
        unsigned int a = ReadU32(ppData, pSize);
        unsigned int b = ReadU32(ppData, pSize);
        unsigned int c = ReadU32(ppData, pSize);
        unsigned int d = ReadU32(ppData, pSize);
        unsigned int n = ReadU32(ppData, pSize);
        unsigned char* pPayload = *ppData;
        m_uMask |= (1u << b);
        g_pDispatcher->Dispatch(this, a, b, c, d, pPayload, n, 0, 3);
        *ppData += n * 12;
        *pSize -= n * 12;
    }
    return 1;
}
