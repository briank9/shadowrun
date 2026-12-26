// STATUS: MATCH (automatch: twin of 009aad50)
// DOES: [Math] Returns the float at +0x1c of the object.
// NAME: Havok_GetFloat_1c_00befce0
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 00befce0
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x1c); }
