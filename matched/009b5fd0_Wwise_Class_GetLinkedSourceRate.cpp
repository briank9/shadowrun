// STATUS: MATCH
// DOES: [Audio] Returns the float at +0x1c of the object at +0x7c of the object; used by Wwise_Param_ApplyTypedUpdate.
namespace gaia {
struct MoverAI {
    char pad_0[0x7c];
    char *field_1D8;
    float vf78();
};
}

// FUNCTION: 009b5fd0
float gaia::MoverAI::vf78() {
    return *(float *)(field_1D8 + 0x1c);
}
