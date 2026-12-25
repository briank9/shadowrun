// STATUS: MATCH
// DOES: [Rendering] Packs a color of four floats (0 to 1) into a 32-bit value: opacity, red, green and blue with 8 bits each.
extern const float g_scale255;
struct Color {
    float r, g, b, a;
    int pack() const;
};

// FUNCTION: 0050f7e0
int Color::pack() const {
    int value = (int)(a * g_scale255);
    value = (value << 8) | ((int)(r * g_scale255) & 255);
    value = (value << 8) | ((int)(g * g_scale255) & 255);
    value = (value << 8) | ((int)(b * g_scale255) & 255);
    return value;
}
