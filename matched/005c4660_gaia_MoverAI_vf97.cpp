// STATUS: 80.0% loads the field into eax and the pointer into ecx; original uses ecx for the field and eax for the pointer
namespace gaia {
struct MoverAI {
    char pad_0[0x22c];
    int field_22C;
    void vf97(int *out);
};
}

// FUNCTION: 005c4660
void gaia::MoverAI::vf97(int *out) {
    *out = field_22C;
}
