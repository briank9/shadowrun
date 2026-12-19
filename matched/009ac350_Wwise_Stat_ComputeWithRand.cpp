// STATUS: 64.5%
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) int __cdecl rand(void);
struct StatObj {
    unsigned char pad00[0xd8];
    int m_base; int m_min; int m_max;
    int GetRand() {
        int off = 0;
        int diff = m_max - m_min;
        if (diff != 0) off = (int)((rand() / 32767.0) * diff + 0.5);
        return m_min + off;
    }
    int Stat_ComputeWithRand();
};
// FUNCTION: 009ac350
int StatObj::Stat_ComputeWithRand() {
    int res = m_base + GetRand();
    return (res >= 0) ? res : 0;
}
