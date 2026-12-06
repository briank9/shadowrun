// STATUS: MATCH
namespace gaia {
struct AIStimulus {
    char pad_0[0x8];
    char *field_08;
    char pad_0c[0x50];
    double field_60;
    void vf0C();
};
}

// FUNCTION: 005f64d0
void gaia::AIStimulus::vf0C() {
    field_60 = *(double *)(field_08 + 0x30);
}
