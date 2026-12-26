// STATUS: MATCH (automatch: twin of 005f6e40)
// DOES: [Physics] Returns the float at +0x0c of the object.
// NAME: Havok_GetFloat_0c_00bf21e0
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 00bf21e0
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0xC); }
