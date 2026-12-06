// STATUS: 80.0% same register swap as vf97 (original loads the field into ecx and the pointer into eax)
namespace gaia {
struct MoverAI {
    char pad_0[0x230];
    int field_230;
    void vf99(int *out);
};
}

// FUNCTION: 005c4670
void gaia::MoverAI::vf99(int *out) {
    int v = field_230;
    *out = v;
}
