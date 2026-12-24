// STATUS: MATCH
// DOES: [Network] Packs a rotation into four 16-bit numbers for sending.
// NAME: Quat_PackToShorts
struct Vec4 { float x, y, z, w; };

union FU { float f; unsigned u; };



extern const double minimum, maximum;

// FUNCTION: 0097dfa0
void Quant_PackNormalizedShorts(short* out, const Vec4& in)
{
  Vec4 c = in;
  Vec4 t1;
  Vec4 v;
  t1.x = c.x < minimum ? -1.0f : c.x;
  t1.y = c.y < minimum ? -1.0f : c.y;
  t1.z = c.z < minimum ? -1.0f : c.z;
  t1.w = c.w < minimum ? -1.0f : c.w;
  v.x = t1.x > maximum ? 1.0f : t1.x;
  v.y = t1.y > maximum ? 1.0f : t1.y;
  v.z = t1.z > maximum ? 1.0f : t1.z;
  v.w = t1.w > maximum ? 1.0f : t1.w;
  v.x *= 32767.0f;
  v.y *= 32767.0f;
  v.z *= 32767.0f;
  v.w *= 32767.0f;

  FU h[4];
  h[0].f = h[1].f = h[2].f = h[3].f = 0.5f;
  FU n[4];
  n[0].f = n[1].f = n[2].f = n[3].f = -0.5f;
  unsigned mx = v.x < 0.0f ? 0xffffffff : 0;
  unsigned my = v.y < 0.0f ? 0xffffffff : 0;
  unsigned mz = v.z < 0.0f ? 0xffffffff : 0;
  unsigned mw = v.w < 0.0f ? 0xffffffff : 0;
  FU s[4];
  s[0].u = ~mx & h[0].u | mx & n[0].u;
  s[1].u = ~my & h[1].u | my & n[1].u;
  s[2].u = ~mz & h[2].u | mz & n[2].u;
  s[3].u = ~mw & h[3].u | mw & n[3].u;
  Vec4 t;
  t.x = s[0].f + v.x;
  t.y = s[1].f + v.y;
  t.z = s[2].f + v.z;
  t.w = s[3].f + v.w;
  Vec4 r;
  r.x = (float)(int)t.x;
  r.y = (float)(int)t.y;
  r.z = (float)(int)t.z;
  r.w = (float)(int)t.w;
  out[0] = (short)r.x;
  out[1] = (short)r.y;
  out[2] = (short)r.z;
  out[3] = (short)r.w;
}
