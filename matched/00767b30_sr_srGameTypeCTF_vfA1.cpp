// STATUS: MATCH
// DOES: [Game modes] Returns whether the time at offset 0x3f8 is still ahead; virtual function 161 of sr::srGameTypeCTF.
struct GameTypeGlobals {
    char pad_0[0x30];
    double threshold;
};
extern GameTypeGlobals* g_gameTypeGlobals;

namespace sr {
struct srGameTypeCTF {
    char pad_0[0x3f8];
    double value;
    int vfA1();
};
}

// FUNCTION: 00767b30
int sr::srGameTypeCTF::vfA1()
{
    if (this->value > g_gameTypeGlobals->threshold) {
        return 1;
    }
    return 0;
}
