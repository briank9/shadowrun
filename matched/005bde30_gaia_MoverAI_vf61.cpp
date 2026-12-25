// STATUS: MATCH
// DOES: [AI] Returns the float at offset 0x13c minus the one at offset 0x140 of the object at offset 0x1d8; virtual function 97 of gaia::MoverAI.
// gaia::MoverAI::vf61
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
// FUNCTION: 005bde30
float MoverAI::vf61() {
    float r = field_1d8->f13c - field_1d8->f140;
    return r;
}
