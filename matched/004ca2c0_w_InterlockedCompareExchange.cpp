// STATUS: MATCH
// DOES: [Rendering] Clears bits of the state at offset 0xdc of the object (thread safe).
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dst, long exch, long comp);

struct FlagWord {
    char pad_0[0xdc];
    unsigned int bits;   // +0xdc
    void ClearBits(unsigned int mask);
};

// FUNCTION: 004ca2c0
void FlagWord::ClearBits(unsigned int mask) {
    unsigned int old;
    unsigned int r;
    do {
        old = bits;
        r = (unsigned int)InterlockedCompareExchange((long volatile*)&bits, (long)(~mask & old), (long)old);
    } while (r != old);
}
