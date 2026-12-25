// STATUS: MATCH (automatch: twin of 00a41b70)
// DOES: [Shared] Returns the float at offset 0x30 of the object.
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 006b3b90
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x30); }
