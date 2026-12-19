// FUNCTION: 00566d00
// FLAGS: /O2 /Gy /arch:SSE2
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
