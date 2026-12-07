// STATUS: MATCH
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 009aabf0
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x10); }
