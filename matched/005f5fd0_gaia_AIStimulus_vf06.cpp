// STATUS: MATCH
// DOES: [AI] Returns whether a number is in the list of five 16-bit numbers at offset 0x40; virtual function 6 of gaia::AIStimulus and 1 more class.
namespace gaia {
struct AIStimulus {
    char pad_0[0x40];
    short arr[5];
    bool vf06(short v);
};
}
// FUNCTION: 005f5fd0
bool gaia::AIStimulus::vf06(short v) {
    int i = 0;
    short* p = arr;
    do {
        if (*p == v) return true;
        i = i + 1;
        p = p + 1;
    } while (i < 5);
    return false;
}
