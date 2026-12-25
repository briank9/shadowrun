// STATUS: MATCH
// DOES: [Core] Returns the next random number of a table of 370 values; safe for several threads without a lock.
extern volatile unsigned state[370];
extern volatile unsigned position;
__declspec(dllimport) unsigned __stdcall InterlockedCompareExchange(volatile unsigned*, unsigned, unsigned);

// FUNCTION: 00487f60
unsigned Rand_NextWord() {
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
