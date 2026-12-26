// STATUS: MATCH
// DOES: [Animation] Returns the float at +0x30 of the object; virtual function 04 of hkDefaultAnimatedReferenceFrame.
// NAME: hkDefaultAnimatedReferenceFrame_GetFloat_30
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 00a41b70
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x30); }
