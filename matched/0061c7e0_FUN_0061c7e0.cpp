// STATUS: MATCH (automatch: twin of 009aabf0)
// DOES: [Shared] Returns the float at offset 0x10 of the object.
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 0061c7e0
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x10); }
