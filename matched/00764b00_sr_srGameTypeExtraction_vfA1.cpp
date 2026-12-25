// STATUS: MATCH
// DOES: [Game modes] Returns whether the time at offset 0x420 is still ahead; virtual function 161 of sr::srGameTypeExtraction.
struct GameTypeGlobals {
    char pad_0[0x30];
    double threshold;
};
extern GameTypeGlobals* g_gameTypeGlobals;

namespace sr {
struct srGameTypeExtraction {
    char pad_0[0x420];
    double value;
    int vfA1();
};
}

// FUNCTION: 00764b00
int sr::srGameTypeExtraction::vfA1()
{
    if (this->value > g_gameTypeGlobals->threshold) {
        return 1;
    }
    return 0;
}
