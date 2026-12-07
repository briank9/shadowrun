// STATUS: MATCH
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
