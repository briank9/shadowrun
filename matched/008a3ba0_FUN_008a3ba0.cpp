// STATUS: MATCH (automatch: twin of 00a41b70)
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 008a3ba0
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x30); }
