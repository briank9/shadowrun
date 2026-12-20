// FUNCTION: 0x00bef440
// FLAGS: /O2 /Gy
// STATUS: 16.7%

struct ObjBef {
    float f0;
    unsigned short s4;
    unsigned short pad6;
    int m_8;
    int padc;
    int m_10;
    int pad14;
    float m_18;
    float m_1c;
    char pad20[0x20];

    void Init(short count, const int* a, float b, float c, int d, const int* e);
};

void ObjBef::Init(short count, const int* a, float b, float c, int d, const int* e) {
    m_8 = d;
    f0 += 1.0f;
    m_18 = b;
    m_1c = c;
    int sz = ((int)(unsigned short)count * 0x534 + 0x53) & ~0xf;
    m_10 = sz;
    *(unsigned char*)this = 0x1a;
    s4 = (unsigned short)count;
    int* dst1 = (int*)((char*)this + (unsigned short)count * 0x4f0 + 0x40);
    for (int i = 0; i < (int)count + 1; ++i) {
        dst1[i] = a[i];
    }
    int* dst2 = (int*)((char*)this + s4 * 0x4f4 + 0x44);
    for (int i = 0; i < (int)count; ++i) {
        dst2[i] = e[i];
    }
}
