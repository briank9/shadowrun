// STATUS: MATCH
// DOES: [Math] Rounds four numbers to the nearest whole ones.
// NAME: Vec4_RoundToInt
struct Vec4 { float x, y, z, w; };

union FU { float f; unsigned u; };

// FUNCTION: 0097de10
void Math_RoundPairToInt(Vec4* out, Vec4 v)
{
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
  *out = r;
}
