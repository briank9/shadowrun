// STATUS: 16.8%
// FUNCTION: 00b94b38
// FLAGS: /O1 /Gy

extern "C" void* __stdcall MyAlloc(unsigned int size); // 0x427700
extern "C" void __stdcall MyFree(void* p); // 0x427720

struct XuiThing {
    char pad[0x5c];
    unsigned short* m_str;
    char pad60[0xc];
    int m_6c;
    int m_70;
    int m_74;
    char pad78[0x14];
    int m_8c;
    int m_90;

    void helper1(); // 0xb91417
    void helper2(); // 0xb911f3
    long setText(const unsigned short* s);
};

long XuiThing::setText(const unsigned short* s) {
    int allocLen = 0;
    unsigned short* buf = 0;
    if (s) {
        const unsigned short* p = s;
        while (*p) ++p;
        int len = (int)(p - s);
        if (len > m_90) {
            return (long)0x80070057;
        }
        allocLen = len + 0x32;
        buf = (unsigned short*)MyAlloc(allocLen * 4);
        if (!buf) {
            return (long)0x8007000e;
        }
        unsigned short* d = buf;
        const unsigned short* src = s;
        while ((*d++ = *src++) != 0) {}
    }
    MyFree(m_str);
    m_str = buf;
    m_8c = allocLen;
    m_6c = 0;
    m_70 = 0;
    m_74 = 0;
    helper1();
    helper2();
    return 0;
}
