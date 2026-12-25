// STATUS: MATCH
// DOES: [Bots] Marks all bot names as free.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>

struct Bitset {
    char pad[0x1c];
    std::vector<bool> bits;
    void clearRange();
};

// FUNCTION: 00592390
void Bitset::clearRange() {
    int count = (int)bits.size();
    for (int i = 0; i < count; ++i)
        bits[i] = false;
}
