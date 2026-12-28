// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// DOES: [Math] Turns a colour stored as four bytes into four numbers from 0 to 1.
// NAME: Color4_FromArgb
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
