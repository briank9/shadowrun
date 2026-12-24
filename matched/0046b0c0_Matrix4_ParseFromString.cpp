// STATUS: MATCH
// DOES: [Math] Reads a transform from a text with 11 numbers, or with 16 when the rotation is a matrix.
// NAME: Transform_ParseText_0046b0c0
// Parse an Xform from a wide string: 11 floats (pos, radius, quat, scale) are read directly; 16 floats are a 3x3
// rotation matrix + pos + radius + scale, the matrix is converted to the quaternion.
extern "C" __declspec(dllimport) int __cdecl swscanf_s(const wchar_t* s, const wchar_t* fmt, ...);
struct Vec3 {
  float x, y, z;
};
struct Mat3 {
  Vec3 r[3];
  Vec3 t;
};
struct Quat {
  float x, y, z, w;
  void FromMatrix(const Mat3* m);   // 0x468cc0
  Quat& operator=(const Quat& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Xform {
  Vec3 pos;
  float radius;
  Quat rot;
  Vec3 scale;
};
struct WS { const wchar_t* s; };
extern const float g_zero;   // 0xf1b18c

// FUNCTION: 0046b0c0
bool Xform_Parse(const WS* str, Xform* x) {
  float a, b, c, d, e;
  float* f = &x->pos.x;
  const wchar_t* s = str->s;
  int n = swscanf_s(s, L"%g %g %g %g %g %g %g %g %g %g %g %g %g %g %g %g",
                    &f[0], &f[1], &f[2], &f[3], &f[4], &f[5], &f[6], &f[7], &f[8], &f[9], &f[10],
                    &a, &b, &c, &d, &e);
  if (n != 11) {
    if (n != 16) return false;
    __declspec(align(16)) Mat3 m;
    m.t.x = g_zero; m.t.y = g_zero; m.t.z = g_zero;
    m.r[0].x = f[0]; m.r[0].y = f[1]; m.r[0].z = f[2];
    m.r[1].x = f[3]; m.r[1].y = f[4]; m.r[1].z = f[5];
    m.r[2].x = f[6]; m.r[2].y = f[7]; m.r[2].z = f[8];
    __declspec(align(16)) Quat q;
    q.FromMatrix(&m);
    x->rot = q;
    f[0] = f[9];
    f[1] = f[10];
    f[2] = a;
    f[3] = b;
    f[8] = c;
    f[9] = d;
    f[10] = e;
  }
  return true;
}
