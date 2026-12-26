// STATUS: MATCH (automatch: twin of 009aad50)
// DOES: [Image] Returns the float at +0x1c of the object.
// NAME: GetFloat_1c
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 00baf684
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x1c); }
