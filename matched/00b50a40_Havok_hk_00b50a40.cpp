// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x08 of the object plus 12; used by hkBinaryPackfileWriter::doDeferredWrites.
// NAME: Havok_Get_Computed_00b50a40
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
