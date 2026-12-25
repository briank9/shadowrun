// STATUS: MATCH twin of 00487f60
// DOES: [Math] Returns the next random number from a table of 370 numbers; several threads may call it at the same time.
extern volatile unsigned state[370];
extern volatile unsigned position;
__declspec(dllimport) unsigned __stdcall InterlockedCompareExchange(volatile unsigned*, unsigned, unsigned);

// FUNCTION: 006e6090
unsigned Rand_LaggedFibonacci() {
    unsigned i, next, value;
    do {
        i = position;
        unsigned j = i >= 267 ? i - 267 : i + 103;
        value = state[j] ^ state[i];
        next = i + 1;
        if (next >= 370)
            next = 0;
    } while (InterlockedCompareExchange(&position, next, i) != i);
    state[i] = value;
    return value;
}
