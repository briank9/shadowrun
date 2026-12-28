// STATUS: MATCH
// FUNCTION: 00566490
// FLAGS: /O2 /Gy /EHsc
// DOES: [Text] Returns the height factor of a text, or 1/360 for a text that is measured in points of the screen.
// NAME: Elemental::TextPrimitive::GetScaleY
struct Obj {
    unsigned char pad[0x13c];
    float step;
    float GetStep(int flag);
};
float Obj::GetStep(int flag) {
    if (flag == 0) return step;
    return 1.0f / 360.0f;
}
