// STATUS: MATCH
// DOES: [AI] Returns the float at offset 0x2c of the object behind the pointer at offset 0x1d8; virtual function 120 of gaia::MoverAI and 2 more classes.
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
