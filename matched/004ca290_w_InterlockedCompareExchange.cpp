// STATUS: MATCH
// DOES: [Rendering] Sets bits of the state at offset 0xdc of the object (thread safe).
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dst, long exch, long comp);
struct Flags {
    unsigned pad0[0x37];
    long bits;
    void w_InterlockedCompareExchange(unsigned param);
};
// FUNCTION: 004ca290
void Flags::w_InterlockedCompareExchange(unsigned param) {
    unsigned c;
    unsigned r;
    do {
        c = *(unsigned*)&bits;
        r = (unsigned)InterlockedCompareExchange(&bits, (long)(c | param), (long)c);
    } while (r != c);
}
