// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the settings of an action that changes a value from a sound bank: length of the fade with its random range and its shape, then the special ones and the exceptions.
// NAME: Wwise::ActionSetValue_ReadParams
// FUNCTION: 009c6f40
struct Stream9c {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual int vf28(void** ppData, unsigned int* pSize);
    virtual int vf2c(void** ppData, unsigned int* pSize);
    char pad04[0x2c];
    struct W { int a, b, c; void Set(int x, int y, int z) { b = y; c = z; a = x; } } w;
    unsigned int m_3c;
    int ReadVoiceHeader(void** ppData, unsigned int* pSize);
};
int Stream9c::ReadVoiceHeader(void** ppData, unsigned int* pSize) {
    int a = *(int*)*ppData;
    *ppData = (int*)*ppData + 1;
    *pSize -= 4;
    int b = *(int*)*ppData;
    *ppData = (int*)*ppData + 1;
    *pSize -= 4;
    int c = *(int*)*ppData;
    *ppData = (int*)*ppData + 1;
    *pSize -= 4;
    unsigned char d = *(unsigned char*)*ppData;
    *ppData = (unsigned char*)*ppData + 1;
    *pSize -= 1;
    m_3c = d;
    w.Set(a, b, c); int r = vf2c(ppData, pSize);
   if (r == 1) {
        vf28(ppData, pSize);
    }
    return 1;
}
