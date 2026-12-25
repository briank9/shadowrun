// STATUS: MATCH
// NAME: AnimPlayer::GoToEnd
// DOES: [Animation] Moves an animation player to its end; on request the clips are set to that time as well.
// Copies f+0x3c into f+0x2c; if the bool arg is set, fills count (+0x20) floats starting at +0x18 with it.
struct FillSet {
    char pad_0[0x18];
    char pad_18[0x8];
    int count20;
    char pad_24[8];
    float f2c;
    char pad_30[0xc];
    float f3c;
    void Run(bool on);
};

// FUNCTION: 004b3350
void FillSet::Run(bool on) {
    f2c = f3c;
    if (on) {
        int i = 0;
        if (count20 > i) {
            float* p = (float*)((char*)this + 0x18);
            do { *p = f2c; i++; p++; } while (i < count20);
        }
    }
}
