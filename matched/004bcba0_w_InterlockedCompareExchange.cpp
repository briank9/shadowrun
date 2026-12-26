// STATUS: 100.0% MATCH (55/55B; do-while storing prev = comp before InterlockedCompareExchange removes bool flag and keeps comp in eax)
// DOES: [Core] Subtracts a number from the lower 16 bits of a value, safe for several threads, and returns the new lower part.
// NAME: AtomicWord_Subtract
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* dst, long exch, long comp);

struct Cell {
    unsigned value_0;
    unsigned w_InterlockedCompareExchange(int param_1);
};

// FUNCTION: 004bcba0
unsigned Cell::w_InterlockedCompareExchange(int param_1) {
    unsigned comp = value_0;
    unsigned exch;
    unsigned prev;
    do {
        exch = ((comp - param_1) ^ comp) & 0xffff ^ comp;
        prev = comp;
        comp = (unsigned)InterlockedCompareExchange((long*)&value_0, exch, comp);
    } while (comp != prev);
    return exch & 0xffff;
}
