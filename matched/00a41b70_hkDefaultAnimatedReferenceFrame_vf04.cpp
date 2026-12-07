// STATUS: MATCH
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 00a41b70
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x30); }
