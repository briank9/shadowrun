// STATUS: 94.9% 117/117B under COMPILER 1310; only push edi vs mov [ebx+0x30],ebp swapped
// FUNCTION: 009c6f40
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Stream9c {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual int vf28(void** ppData, unsigned int* pSize);
    virtual int vf2c(void** ppData, unsigned int* pSize);
    char pad04[0x2c];
    int m_30;
    int m_34;
    int m_38;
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
    _ReadWriteBarrier();
    m_34 = b;
    m_38 = c;
    m_30 = a;
    _ReadWriteBarrier();
    if (vf2c(ppData, pSize) == 1) {
        vf28(ppData, pSize);
    }
    return 1;
}
