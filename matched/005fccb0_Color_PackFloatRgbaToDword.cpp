// STATUS: MATCH
// DOES: [Rendering] Turns a color of four floats into one number with 8 bits each for alpha, red, green and blue.
__forceinline unsigned int ToByte(float c)
{
  if (c >= 1.0f) return 255;
  if (c <= 0.0f) return 0;
  return (unsigned int)(c * 255.0 + 0.5);
}

struct ColorF {
  float r, g, b, a;
  unsigned int Pack() const;
};

// FUNCTION: 005fccb0
unsigned int ColorF::Pack() const
{
  unsigned int r = ToByte(this->r);
  unsigned int g = ToByte(this->g);
  unsigned int b = ToByte(this->b);
  unsigned int a = ToByte(this->a);
  return (((a << 8) | r) << 8 | g) << 8 | b;
}
