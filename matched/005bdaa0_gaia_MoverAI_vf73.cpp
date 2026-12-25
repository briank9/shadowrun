// STATUS: MATCH
// DOES: [AI] Returns the 32-bit value at offset 0x1d8 of the object plus 0x70; virtual function 115 of gaia::MoverAI and 2 more classes.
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
