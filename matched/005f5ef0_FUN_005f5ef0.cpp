// STATUS: MATCH (automatch: twin of 009aabf0)
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 005f5ef0
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x10); }
