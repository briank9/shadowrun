// STATUS: MATCH
namespace gaia {
struct AIEmotion {
    char pad_0[0x24];
    unsigned int field_24;
    void vf05(unsigned int v, int unused);
};
}

// FUNCTION: 005f7810
void gaia::AIEmotion::vf05(unsigned int v, int unused) {
    if (field_24 != v) {
        field_24 = v;
    }
}
