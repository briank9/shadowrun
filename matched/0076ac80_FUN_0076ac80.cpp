// STATUS: MATCH (automatch: twin of 009aad50)
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 0076ac80
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x1c); }
