// STATUS: MATCH
// DOES: [AI] Returns the 32-bit value at offset 0x1d8 of the object plus 0x40; virtual function 116 of gaia::MoverAI and 2 more classes.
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
