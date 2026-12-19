// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
struct Color {
  float r, g, b, a;
  Color(unsigned int argb);
};
// FUNCTION: 007325f0
Color::Color(unsigned int argb) {
  const double inv = 1.0 / 255.0;
  r = (float)((int)((unsigned char)(argb >> 16)) * inv);
  g = (float)((int)((unsigned char)(argb >> 8)) * inv);
  b = (float)((int)((unsigned char)argb) * inv);
  a = (float)((int)((unsigned char)(argb >> 24)) * inv);
}
