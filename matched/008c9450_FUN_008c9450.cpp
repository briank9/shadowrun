// STATUS: MATCH (automatch: twin of 009aad50)
// DOES: [Shared] Returns the float at offset 0x1c of the object.
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 008c9450
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x1c); }
