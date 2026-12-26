// STATUS: MATCH (automatch: twin of 009aad50)
// DOES: [Physics] Returns the float at +0x1c of the object.
// NAME: Havok_GetFloat_1c_00a75510
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 00a75510
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x1c); }
