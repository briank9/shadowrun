// STATUS: MATCH (automatch: twin of 005f6e40)
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 00b65d10
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0xC); }
