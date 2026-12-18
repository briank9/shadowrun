// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009c4df0
extern "C" __declspec(dllimport) int __cdecl rand();

struct Obj {
    unsigned char pad00[0xa4];
    short m_min;    // +0xa4
    short m_max;    // +0xa6
    unsigned short m_base; // +0xa8

    int Getter_RandomizedSum();
};

int Obj::Getter_RandomizedSum() {
    short diff = (short)(m_max - m_min);
    int jitter = 0;
    if (diff != 0) {
        double f = (double)rand() * (1.0 / 32767.0);
        jitter = (int)(f * (double)diff + 0.5);
    }
    unsigned short a = (unsigned short)(m_min + jitter);
    unsigned short b = m_base;
    return (int)a + (int)b;
}
