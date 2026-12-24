// STATUS: MATCH
// DOES: [Math] Reads a transform from a text with 11 numbers, or with 16 when the rotation is a matrix.
// NAME: Transform_ParseText_0046a070
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* buf, const wchar_t* fmt, ...);

struct __declspec(align(16)) Mat34 { float m[12]; };
struct __declspec(align(16)) Quat {
  float x, y, z, w;
  void FromMatrix(const Mat34* m);
};
struct Xform {
  float p[4];
  Quat q;
  float s[3];
};
extern const float g_zero;

// FUNCTION: 0046a070
bool Parse_Matrix16FromString(wchar_t** str, Xform* x)
{
  float a, b, c, d, e;
  wchar_t* buf = *str;
  int n = swscanf_s(buf,L"%g %g %g %g %g %g %g %g %g %g %g %g %g %g %g %g",
                    &x->p[0], &x->p[1], &x->p[2], &x->p[3], &x->q.x, &x->q.y, &x->q.z, &x->q.w,
                    &x->s[0], &x->s[1], &x->s[2], &a, &b, &c, &d, &e);
  if (n == 11) return true;
  if (n != 16) return false;
  Mat34 m;
  m.m[9] = g_zero;
  m.m[10] = g_zero;
  m.m[11] = g_zero;
  m.m[0] = x->p[0];
  m.m[1] = x->p[1];
  m.m[2] = x->p[2];
  m.m[3] = x->p[3];
  m.m[4] = x->q.x;
  m.m[5] = x->q.y;
  m.m[6] = x->q.z;
  m.m[7] = x->q.w;
  m.m[8] = x->s[0];
  x->q.FromMatrix(&m);
  x->p[0] = x->s[1];
  x->p[1] = x->s[2];
  x->p[2] = a;
  x->p[3] = b;
  x->s[0] = c;
  x->s[1] = d;
  x->s[2] = e;
  return true;
}
