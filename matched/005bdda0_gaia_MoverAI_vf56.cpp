// STATUS: MATCH
// DOES: [AI] Takes the control over a character away from the AI for a script, or gives it back.
// NAME: gaia::MoverAI::SetBlocked
namespace gaia {
struct MoverSub {
    char pad_0[0x18];
    unsigned char byte_18;
    void ClearThreeFlags0x195();
};

struct MoverAI {
    char pad_0[0x1d8];
    MoverSub* field_1d8;
    void DecClampZero();
    void vf56(char b);
};
}

// FUNCTION: 005bdda0
void gaia::MoverAI::vf56(char b) {
    if (b != 0) {
        field_1d8->byte_18 = 1;
        return;
    }
    DecClampZero();
    field_1d8->ClearThreeFlags0x195();
}
