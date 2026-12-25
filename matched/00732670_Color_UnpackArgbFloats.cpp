// STATUS: MATCH
// DOES: [Rendering] Turns two bytes of a packed color into numbers from 0 to 1.
struct Color {
  float r, g, b, a;
  Color() {}
  Color(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
  Color& SetArgb(unsigned argb);
};

// FUNCTION: 00732670
Color& Color::SetArgb(unsigned argb) {
  *this = Color((float)((unsigned char)(argb >> 16) * (1.0f / 255.0f)),
                (float)((unsigned char)(argb >> 8) * (1.0f / 255.0f)),
                (float)((unsigned char)argb * (1.0f / 255.0f)),
                (float)((unsigned char)(argb >> 24) * (1.0f / 255.0f)));
  return *this;
}
