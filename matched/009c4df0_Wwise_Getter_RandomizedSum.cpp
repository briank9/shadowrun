// STATUS: 80.2% cl 13.10; left: the 16-bit add of the minimum (original add ax,cx and xor ecx,ecx; mov cx, ours movzx and and 0xffff)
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
    int a = (unsigned short)m_min; int b = m_base; return ((a + jitter) & 0xffff) + b;
}
