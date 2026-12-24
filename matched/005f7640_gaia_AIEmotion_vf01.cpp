// STATUS: MATCH
// DOES: [AI] Puts the mood of an AI back to its start.
// NAME: gaia::AIEmotion::Reset
namespace gaia {
struct AIEmotion {
    char pad_0[0x8];
    int field_08;
    int field_0c;
    int field_10;
    short field_14;
    char pad_16[2];
    int field_18;
    short field_1c;
    char pad_1e[2];
    int field_20;
    int field_24;
    int field_28;
    void vf01();
};
}
// FUNCTION: 005f7640
void gaia::AIEmotion::vf01()
{
    field_08 = 0;
    field_10 = 0;
    field_18 = 0;
    field_20 = 0;
    field_0c = 0;
    field_24 = 0;
    field_28 = 0;
    field_1c = 0;
    field_14 = 0;
}
