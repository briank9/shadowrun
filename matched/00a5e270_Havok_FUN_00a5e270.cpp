// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Math] Stores 1 divided by each of the four parts of a vector.
// NAME: hkVector4_setReciprocal4_00a5e270
struct V4r { float x, y, z, w; __declspec(noinline) void Recip(const V4r* s); };

// FUNCTION: 00a5e270
__declspec(noinline) void V4r::Recip(const V4r* s)
{
  x = 1.0f / s->x;
  y = 1.0f / s->y;
  z = 1.0f / s->z;
  w = 1.0f / s->w;
}
