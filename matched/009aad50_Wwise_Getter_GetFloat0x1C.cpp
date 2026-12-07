// STATUS: MATCH
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 009aad50
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x1c); }
