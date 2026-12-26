// STATUS: MATCH
// DOES: [Audio] Returns the float at +0x1c of the object; used by Obj_BuildAndDispatchRecord and 1 more function.
namespace gaia {
struct AIStimulus {
    float vf08();
};
}
// FUNCTION: 009aad50
float gaia::AIStimulus::vf08() { return *(float*)((char*)this + 0x1c); }
