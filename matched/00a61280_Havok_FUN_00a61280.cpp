// STATUS: MATCH (automatch: twin of 005f6e40)
// DOES: [Physics] Returns the float at +0x0c of the object.
// NAME: Havok_GetFloat_0c_00a61280
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 00a61280
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0xC); }
