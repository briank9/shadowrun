// STATUS: MATCH
// FUNCTION: 005bdde0
namespace gaia {
struct Inner {
  char pad_0[0x138];
  float a;
  float b;
  float c;
};
struct MoverAI {
  char pad_0[0x1d8];
  Inner* f1d8;
  float vf5D();
};
float MoverAI::vf5D()
{
  Inner* p = f1d8;
  return p->a / (p->b - p->c);
}
}
