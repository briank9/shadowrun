// STATUS: MATCH
// FUNCTION: 00566d00
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Text] Returns how wide a text will be on the screen.
// NAME: Elemental::TextPrimitive::MeasureWidth
struct Font {
    void Measure(const char* text, float* w, float* h, int flags);
    float GetWidth(const char* text);
};
float Font::GetWidth(const char* text) {
    float w = 0.0f;
    float h = 0.0f;
    Measure(text, &w, &h, 0);
    return w;
}
