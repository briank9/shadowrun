// STATUS: MATCH
namespace gaia {
struct MoverAI {
    char pad_0[0x1d8];
    char *field_1D8;
    char *vf73();
};
}

// FUNCTION: 005bdaa0
char *gaia::MoverAI::vf73() {
    return field_1D8 + 0x70;
}
