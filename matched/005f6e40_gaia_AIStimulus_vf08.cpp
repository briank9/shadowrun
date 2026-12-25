// STATUS: MATCH
// DOES: [Shared] Returns the float at offset 0xc of the object.
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 005f6e40
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0xC); }
