// STATUS: MATCH
// DOES: [AI] Tells whether an AI was hurt within the last given seconds.
// NAME: gaia::AIStimulus::WasHurtWithin
namespace gaia {
struct AIOwner {
    char pad_0[0x30];
    double d30;
};

struct AIStimulus {
    char pad_0[0x8];
    AIOwner* owner;
    float f0c;
    char pad_1[0x8];
    double f18;
    bool vf03(float p);
};
}

// FUNCTION: 005f6500
bool gaia::AIStimulus::vf03(float p)
{
    if (f0c > 0.0f) {
        double d = (double)p + f18;
        if (d > owner->d30) {
            return true;
        }
    }
    return false;
}
