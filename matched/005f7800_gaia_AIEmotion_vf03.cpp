// STATUS: MATCH
namespace gaia {
struct AIEmotion {
    char pad_0[0xc];
    unsigned int field_0C;
    void vf03(unsigned int v);
};
}

// FUNCTION: 005f7800
void gaia::AIEmotion::vf03(unsigned int v) {
    if (field_0C != v) {
        field_0C = v;
    }
}
