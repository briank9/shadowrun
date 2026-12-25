// STATUS: MATCH
// DOES: [AI] Returns whether less than the given time has passed since the moment at offset 0x28; virtual function 22 of gaia::AIStimulus and 1 more class.
namespace gaia {
struct AIStimTarget {
    char pad_0[0x30];
    double t30;
};
struct AIStimulus {
    char pad_0[8];
    AIStimTarget* p8;
    char pad_c[0x28 - 0xc];
    double d28;
    double d30;
    bool vf16(float x);
};
}
// FUNCTION: 005f65a0
bool gaia::AIStimulus::vf16(float x)
{
    if ((double)x + d28 > p8->t30) return true;
    return false;
}
