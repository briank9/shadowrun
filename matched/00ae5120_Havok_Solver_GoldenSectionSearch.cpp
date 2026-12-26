// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Turns a box step by step to make it as small as possible around a set of points.
// NAME: hkGeometryUtil_MinimizeObb
#include <math.h>

struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline float& operator()(int i) { return (&x)[i]; }
  __forceinline const float& operator()(int i) const { return (&x)[i]; }
  __forceinline hkVector4& operator=(const hkVector4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
  __forceinline void mul4(const float& r) { x *= r; y *= r; z *= r; w *= r; }
  __forceinline void mul4b(const float& r) { (*this)(0) *= r; (*this)(1) *= r; (*this)(2) *= r; (*this)(3) *= r; }
  __forceinline float lengthSquared3() const { return x * x + y * y + z * z; }
};

// The static helpers let VC8 select the register conventions for matrix arguments.
static __forceinline void normalize(hkVector4& v) {
    float sq = v.lengthSquared3();
    v.mul4(sq != 0.0f ? 1.0f / sqrtf(sq) : 0.0f);
}
static __forceinline void addScaled(hkVector4& v, const hkVector4& a, float k) {
    v.x += a.x*k; v.y += a.y*k; v.z += a.z*k; v.w += a.w*k;
}
static __forceinline float dot3(const hkVector4& v, const hkVector4& p) {
    return v.x*p.x + v.y*p.y + v.z*p.z;
}
static __forceinline void cross(hkVector4& v, const hkVector4& p, const hkVector4& q) {
    v.x = p.y*q.z - q.y*p.z;
    v.y = p.z*q.x - q.z*p.x;
    v.z = p.x*q.y - q.x*p.y;
    v.w = 0.0f;
}
void ComputeBounds(int a, int b, int c, const hkVector4* axes, hkVector4* extent);
static __declspec(noinline) float Energy(const hkVector4* p, int a, int b, int c) {
    hkVector4 axes[3], extent;
    axes[0] = p[0]; axes[1] = p[1];
    normalize(axes[0]);
    addScaled(axes[1], p[0], -dot3(p[0], p[1]));
    normalize(axes[1]);
    cross(axes[2], p[0], p[1]);
    normalize(axes[2]);
    ComputeBounds(a, b, c, axes, &extent);
    return extent.x * extent.y * extent.z;
}

static __declspec(noinline) void Jacobian(const hkVector4* x, int a, int b, int c, float h, hkVector4* out) {
  hkVector4 tmp[3];
  tmp[0] = x[0];
  tmp[1] = x[1];
  float f0 = Energy(x, a, b, c);
  float invH = 1.0f / h;
  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 3; j++) {
      tmp[i](j) += h;
      out[i](j) = (Energy(tmp, a, b, c) - f0) * invH;
      tmp[i](j) = x[i](j);
    }
    out[i].x *= -1.0;
    out[i].y *= -1.0;
    out[i].z *= -1.0;
    out[i].w *= -1.0;
  }
  const hkVector4* q = out + 1; float len = q->lengthSquared3() + out->lengthSquared3();
  if (len > 1.0f) {
    float r = 1.0f / sqrtf(len);
    out[0].mul4(r); out[1].mul4(r);

  }
}

static __declspec(noinline) void Step(const hkVector4* x, float h, const hkVector4* dir, hkVector4* out) {
    out[0] = x[0]; addScaled(out[0], dir[0], h);
    out[1] = x[1]; addScaled(out[1], dir[1], h);
    normalize(out[0]);
    addScaled(out[1], out[0], -dot3(out[0], out[1]));
    normalize(out[1]);
    cross(out[2], out[0], out[1]);
    normalize(out[2]);
}

// FUNCTION: 00ae5120
static __declspec(noinline) float Search(int a, int b, int c, const hkVector4* x, float h, const hkVector4* dir, int limit) {
    hkVector4 tmp[3];
    float midVal = 0.0f, rightVal = 0.0f, left = 0.0f; float mid, right, leftVal;
    leftVal = Energy(x, a, b, c);
    Step(x, h, dir, tmp);
    float val = Energy(tmp, a, b, c);
    if (val < leftVal) {
        mid = h; right = h; midVal = val;
        for (int i = 0; i < limit; i++) {
            right *= 1.2f;
            Step(x, right, dir, tmp);
            rightVal = Energy(tmp, a, b, c);
            if (midVal < rightVal) break;
            mid = right; midVal = rightVal;
            if (i == limit - 1) return right;
        }
    } else {
        right = h; mid = h; rightVal = val;
        for (int i = 0; i < limit; i++) {
            mid = (left + mid) * 0.5f;
            Step(x, mid, dir, tmp);
            midVal = Energy(tmp, a, b, c);
            if (midVal < leftVal && midVal < val) break;
            if (i == limit - 1) return -1.0f;
        }
    }
    if (left > mid || mid > right || midVal > leftVal || midVal > rightVal) return -1.0f;
    const float k = (3.0f - sqrtf(5.0f)) * 0.5f;
    for (int i = 0; i < limit; i++) {
        float v, y; const float da = mid - left; const float db = right - mid;
        if (da > db) {
            y = mid - da * k;
            Step(x, y, dir, tmp);
            v = Energy(tmp, a, b, c);
            if (v < midVal) { right = mid; mid = y; midVal = v; }
            else left = y;
        } else {
            y = mid + db * k;
            Step(x, y, dir, tmp);
            v = Energy(tmp, a, b, c);
            if (v < midVal) { left = mid; mid = y; midVal = v; }
            else right = y;
        }
    }
    return mid;
}

static __declspec(noinline) float Minimize(const hkVector4* x, int a, int b, int c, hkVector4* out, int limit)
{
    float h = 0.001f;
    float energy = Energy(x, a, b, c);
    out[0] = x[0]; out[1] = x[1]; out[2] = x[2];
    for (int i=0; i < limit; ++i) {
        hkVector4 saved[3], dir[2];
        saved[0] = out[0]; saved[1] = out[1]; saved[2] = out[2];
        Jacobian(out, a, b, c, 0.0001f, dir);
        h = Search(a, b, c, out, h, dir, limit);
        if (h < 0.0f) break;
        Step(out, h, dir, out);
        float previous = energy;
        energy = Energy(out, a, b, c);
        if (previous < energy) {
            energy = previous;
            out[0] = saved[0]; out[1] = saved[1]; out[2] = saved[2];
            break;
        }
        if (h < 1.1920929e-6f) break;
    }
    return energy;
}

float Caller(const hkVector4* x, int a, int b, int c, hkVector4* out, int limit) {
    return Minimize(x, a, b, c, out, limit);
}
