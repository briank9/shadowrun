// STATUS: MATCH
// DOES: [AI] Stores a value at offset 0xc of the mood when it differs from the present one; virtual function 3 of gaia::AIEmotion.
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
