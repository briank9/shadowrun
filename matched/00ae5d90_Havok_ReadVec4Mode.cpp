// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Looks for the smallest ball around a set of points; calls itself for points that lie outside of the ball so far.
// NAME: hkGeometryUtil_MinSphereRecursive
#include <math.h>
struct hkSimdReal {
  float r;
  hkSimdReal(float v) : r(v) {}
  hkSimdReal(const hkSimdReal& o) : r(o.r) {}
  operator float() const { return r; }
};
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  float& operator()(int i) { return (&x)[i]; }
  void set(float a, float b, float c, float d) { x=a; y=b; z=c; w=d; }
  void setMul4(float r, const hkVector4& a) { x=r*a.x; y=r*a.y; z=r*a.z; w=r*a.w; }
  void add4(const hkVector4& a) { x+=a.x; y+=a.y; z+=a.z; w+=a.w; }
  const float& operator()(int i) const { return (&x)[i]; }
  void operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; }
  void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
  }
  void setAdd4(const hkVector4& a, const hkVector4& b) {
    x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w;
  }
  void mul4(float r) { x = r * x; y = r * y; z = r * z; w = r * w; }
  void addMul4(float r, const hkVector4& a) {
    x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w;
  }
  __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
    const float nx = a.y * b.z - a.z * b.y;
    const float ny = a.z * b.x - a.x * b.z;
    const float nz = a.x * b.y - a.y * b.x;
    x = nx; y = ny; z = nz; w = 0.0f;
  }
  float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
  hkSimdReal lengthSquared3() const { return x * x + y * y + z * z; }
  float length3() const { return sqrtf(x * x + y * y + z * z); }
};

// Compile the sphere helpers here so MSVC can pass the boundary points in registers.
static __declspec(noinline) hkVector4& computeSphere2(hkVector4& out, const hkVector4& b, const hkVector4& a, float r) {
  hkVector4 diff; diff.setSub4(a, b);
  hkVector4 half; half.setMul4(0.5f, diff);
  hkVector4 c; c.setAdd4(half, b);
  out = c;
  out(3) = half.length3() + r;
  return out;
}
static __declspec(noinline) hkVector4& computeSphere3(hkVector4& out, const hkVector4& p0, const hkVector4& p2,
                                                      const hkVector4& p1, float r) {
  hkVector4 a; a.setSub4(p2, p0);
  hkVector4 b; b.setSub4(p1, p0);
  hkVector4 n; n.setCross(a, b);
  hkVector4 sum;
  {
    hkVector4 t; t.setCross(n, a);
    float lb = b.lengthSquared3();
    sum.setZero4(); sum.addMul4(lb, t);
    t.setCross(b, n);
    float la = a.lengthSquared3();
    sum.addMul4(la, t);
  }
  {
    hkVector4 c = p0;
    float inv = 0.5 / n.lengthSquared3();
    sum.mul4(inv);
    c.add4(sum);
    out.set(c(0), c(1), c(2), c(3));
  }
  out(3) = sum.length3() + r;
  return out;
}
static __declspec(noinline) hkVector4& computeSphere4(hkVector4& out, const hkVector4& p0, const hkVector4& a,
                                                     const hkVector4& b, const hkVector4& c, float r)
{
  hkVector4 d1; d1.setSub4(a, p0);
  hkVector4 d2; d2.setSub4(b, p0);
  hkVector4 d3; d3.setSub4(c, p0);
  hkVector4 sum; sum.setZero4();
  hkVector4 t;
  t.setCross(d1, d2);
  sum.addMul4(d3.lengthSquared3(), t);
  t.setCross(d3, d1);
  sum.addMul4(d2.lengthSquared3(), t);
  t.setCross(d2, d3);
  sum.addMul4(d1.lengthSquared3(), t);
  float det = d1.x * (d2.y * d3.z - d2.z * d3.y) - d1.y * (d2.x * d3.z - d2.z * d3.x)
            + d1.z * (d2.x * d3.y - d2.y * d3.x);
  hkSimdReal s = 0.5 / det;
  sum.mul4(s);
  hkVector4 cen; cen.setAdd4(sum, p0);
  out = cen;
  out(3) = sum.length3() + r;
  return out;
}

template<class T> __forceinline void swapValues(T& a, T& b) {
  T tmp = a;
  a = b;
  b = tmp;
}

// Recursive enclosing sphere. Boundary points precede the current range.
// FUNCTION: 00ae5d90
hkVector4 Havok_ReadVec4Mode(hkVector4* points, int count, int boundary, float radius) {
  hkVector4 sphere;
  switch (boundary) {
    case 0:
      sphere.set(0.0f, 0.0f, 0.0f, -1.0f);
      break;
    case 1: {
      hkVector4 v;
      v.set(points[-1].x, points[-1].y, points[-1].z, radius);
      sphere = v;
      break;
    }
    case 2: {
      hkVector4 v;
      sphere = computeSphere2(v, points[-1], points[-2], radius);
      break;
    }
    case 3: {
      hkVector4 v;
      sphere = computeSphere3(v, points[-1], points[-2], points[-3], radius);
      break;
    }
    default: {
      hkVector4 v;
      sphere = computeSphere4(v, points[-1], points[-2], points[-3], points[-4], radius);
      return sphere;
    }
  }

  for (int i = 0; i < count; ++i) {
    hkVector4 diff;
    diff.setSub4(points[i], sphere);
    if (diff.length3() > sphere.w) {
      for (int j = i; j > 0; --j)
        swapValues(points[j], points[j-1]);
      sphere = Havok_ReadVec4Mode(points + 1, i, boundary + 1, radius);
    }
  }
  return sphere;
}
