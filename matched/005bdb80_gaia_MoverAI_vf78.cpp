// STATUS: MATCH
namespace gaia {
struct MoverAI {
    char pad_0[0x1d8];
    char *field_1D8;
    float vf78();
};
}

// FUNCTION: 005bdb80
float gaia::MoverAI::vf78() {
    return *(float *)(field_1D8 + 0x2c);
}
