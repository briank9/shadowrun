// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 009798a0 ?Set@Owner97@@QAEXHMEH@Z
struct Sub {
    unsigned char flag;
    unsigned char pad01[0x0b];
    int data;
    void Reset();
    void Apply(void* p, int a, float f, int mode);
};

struct Owner97 {
    unsigned char pad00[0xdc];
    Sub m_sub;
    unsigned char pad_rest[0x32a - 0xdc - 0x10];
    unsigned char m_flag;
    void Set(int a, float f, unsigned char flag, int kind);
};

void Owner97::Set(int a, float f, unsigned char flag, int kind) {
    int mode;
    switch (kind) {
    case 1: mode = 0xd; break;
    case 2: mode = 2; break;
    case 3: mode = 5; break;
    case 4: mode = 1; break;
    default: mode = 0; break;
    }
    if (m_sub.flag != 0) {
        m_sub.Reset();
    }
    m_sub.Apply(&m_sub.data, a, f, mode);
    m_sub.Reset();
    m_flag = flag;
}
