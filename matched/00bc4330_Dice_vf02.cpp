// STATUS: MATCH
// DOES: [Math] Returns the next random number of a dice object; two threads never get the same one.
// NAME: Dice_NextRandom
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);

struct Dice {
    char pad[8];
    volatile unsigned values[370];
    volatile long index;
    unsigned vf02();
};

// FUNCTION: 00bc4330
unsigned Dice::vf02() {
    unsigned result, i, next;
    do {
        i = index;
        unsigned j = i >= 267 ? i - 267 : i + 103;
        result = values[j] ^ values[i];
        next = i + 1;
        if (next >= 370) next = 0;
    } while (InterlockedCompareExchange(&index, next, i) != i);
    values[i] = result;
    return result;
}
