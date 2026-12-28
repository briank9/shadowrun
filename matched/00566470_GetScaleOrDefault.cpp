// STATUS: MATCH
// FUNCTION: 00566470
// FLAGS: /O2 /Gy /EHsc
// DOES: [Text] Returns the width factor of a text, or 1/640 for a text that is measured in points of the screen.
// NAME: Elemental::TextPrimitive::GetScaleX
struct Obj {
    unsigned char pad[0x138];
    float scale;
    float GetScale(int flag);
};
float Obj::GetScale(int flag) {
    if (flag == 0) return scale;
    return 1.0f / 640.0f;
}
