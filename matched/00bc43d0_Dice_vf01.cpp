// STATUS: MATCH
// DOES: [Math] Starts the random numbers of a dice object from a seed; the seed 1 takes the clock.
// NAME: Dice_Seed
extern "C" __declspec(dllimport) long __cdecl _time64(long* t);
extern "C" __declspec(dllimport) void __cdecl srand(unsigned int seed);
extern "C" __declspec(dllimport) int __cdecl rand(void);

struct Dice {
    void* vptr;
    int m_seed;
    unsigned m_state[370];
    int m_index;
    void vf01(int seed);
};

// FUNCTION: 00bc43d0
void Dice::vf01(int seed)
{
    if (seed == 1)
        seed = _time64(0);
    m_seed = seed;
    srand(seed);
    m_index = 0;
    for (int i = 0; i < 370; i++)
        m_state[i] = ((rand() << 15 | rand()) << 1) | (rand() & 1);
    unsigned mask = 0x7fffffff;
    unsigned msb = 0x40000000;
    int k = 31;
    volatile unsigned* p = &m_state[14];
    while (k--) {
        *p &= mask;
        *p |= msb;
        mask >>= 1;
        msb >>= 1;
        p += 11;
    }
}
