// FUNCTION: 006e6090
// FLAGS: /O2 /Gy /EHsc /MD

extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* Destination, long Exchange, long Comperand);

extern volatile unsigned int g_randIdx;
extern volatile unsigned int g_randTbl[0x172];

unsigned int Rand_LaggedFibonacci(void)
{
    unsigned int idx;
    unsigned int val;
    do {
        idx = g_randIdx;
        int prev = idx - 0x10b;
        if (idx < 0x10b) {
            prev = idx + 0x67;
        }
        unsigned int a = g_randTbl[prev];
        unsigned int b = g_randTbl[idx];
        val = b ^ a;
        unsigned int next = idx + 1;
        if (next >= 0x172) {
            next = 0;
        }
        if ((unsigned int)InterlockedCompareExchange((long volatile*)&g_randIdx, next, idx) == idx) {
            break;
        }
    } while (true);
    g_randTbl[idx] = val;
    return val;
}
