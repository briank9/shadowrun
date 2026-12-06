// STATUS: MATCH
namespace gaia {
struct MoverAI {
    char pad_0[0x1d8];
    char *field_1D8;
    char *vf74();
};
}

// FUNCTION: 005bdab0
char *gaia::MoverAI::vf74() {
    return field_1D8 + 0x40;
}
