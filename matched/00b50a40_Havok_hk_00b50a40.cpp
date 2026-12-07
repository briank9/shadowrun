// STATUS: MATCH
namespace gaia {
struct MoverAI {
    char pad_0[8];
    char *field_1D8;
    char *vf73();
};
}

// FUNCTION: 00b50a40
char *gaia::MoverAI::vf73() {
    return field_1D8 + 0xc;
}
