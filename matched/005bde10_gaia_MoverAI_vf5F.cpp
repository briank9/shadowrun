// STATUS: MATCH
// gaia::MoverAI::vf5F
struct MoverData {
    char pad_0[0x138];
    float f138;
    float f13c;
    float f140;
};
struct MoverAI {
    char pad_0[0x1d8];
    MoverData* field_1d8;
    float vf5F();
    float vf61();
};
// FUNCTION: 005bde10
float MoverAI::vf5F() {
    float r = field_1d8->f138 - field_1d8->f140;
    return r;
}
