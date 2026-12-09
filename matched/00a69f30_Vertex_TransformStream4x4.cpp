// STATUS: 59.6% copy + hoisted m1/m2 + loop control match; x87 schedule of the r.x terms differs (ours fld m4; fld y; fmulp, original fld y; fmul [m4]) which shifts the stack order for r.y/r.z
// FLAGS: /O2 /Gy
// Vertex_TransformStream4x4: out[i] = M * in[i] (xyz affine, w copied), walking the stream backwards.
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Mat4 { Vec4 c0, c1, c2, c3; };

// FUNCTION: 00a69f30
void Vertex_TransformStream4x4(const Mat4* pm, const Vec4* in, int n, Vec4* out)
{
  Vec4 c0 = pm->c0;
  Vec4 c1 = pm->c1;
  Vec4 c2 = pm->c2;
  Vec4 c3 = pm->c3;
  int i = n - 1;
  do {
    float x = in[i].x;
    float y = in[i].y;
    float z = in[i].z;
    Vec4 r;
    r.x = y * c1.x + x * c0.x + z * c2.x + c3.x;
    r.y = c1.y * y + x * c0.y + c2.y * z + c3.y;
    r.z = c1.z * y + x * c0.z + z * c2.z + c3.z;
    r.w = in[i].w;
    out[i].x = r.x;
    out[i].y = r.y;
    out[i].z = r.z;
    out[i].w = r.w;
  } while (--i >= 0);
}
