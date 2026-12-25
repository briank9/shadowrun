// STATUS: MATCH
// DOES: [AI] Returns the float at offset 0x30 of the object behind the pointer at offset 0x1d8; virtual function 119 of gaia::MoverAI and 2 more classes.
namespace gaia {
struct MoverAI {
    char pad_0[0x1d8];
    char *field_1D8;
    float vf77();
};
}

// FUNCTION: 005bdb90
float gaia::MoverAI::vf77() {
    return *(float *)(field_1D8 + 0x30);
}
