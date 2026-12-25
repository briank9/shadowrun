// STATUS: MATCH
// DOES: [AI] Returns whether less than 1 second has passed since the moment at offset 0x60; virtual function 13 of gaia::AIStimulus and 1 more class.
namespace gaia {
struct AIOwner {
    char pad_0[0x30];
    double f30;
};
struct AIStimulus {
    char pad_0[0x8];
    AIOwner* owner;
    char pad_c[0x54];
    double field_60;
    int vf0D();
};
}
// FUNCTION: 005f64e0
int gaia::AIStimulus::vf0D()
{
    double d = field_60 + 1.0;
    if (d > owner->f30)
        return 1;
    return 0;
}
