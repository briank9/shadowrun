// STATUS: MATCH
// FLAGS: /O2 /Gy
// FILLER: named reference r in scale: x87 operand order
// DOES: [Physics] Works out the rotation of a moving body at a point in time between its two stored rotations.
#include <math.h>
__forceinline float inverseRoot(float v) { return 1.0f / (float)sqrt(v); }
struct __declspec(align(16)) Vec4 {
  float x, y, z, w;
  __forceinline float& operator[](int i) { return (&x)[i]; }
  __forceinline const float& operator[](int i) const { return (&x)[i]; }
  __forceinline void setSum(const Vec4& a, const Vec4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void scale(float f) { { const float& r = f; x *= r; } y *= f; z *= f; w *= f; }  // FILLER: emits nothing, steers x87 operand order
  __forceinline void scaleBy(float f) { x *= f; y *= f; z *= f; w *= f; }
  __forceinline float lengthSquared() const { return x * x + y * y + z * z + w * w; }
  __forceinline void blend(const Vec4& from, const Vec4& to, float amount) {
    const float share = amount;
    float keep = 1.0f - share;
    (*this)[0] = keep * from[0] + share * to[0];
    (*this)[1] = keep * from[1] + share * to[1];
    (*this)[2] = keep * from[2] + share * to[2];
    (*this)[3] = keep * from[3] + share * to[3];
  }
  __forceinline float inverseLength() const {
    float lengthSq = x * x + y * y + z * z + w * w;
    return lengthSq != 0.0f ? inverseRoot(lengthSq) : 0.0f;
  }
  __forceinline void normalize() {
    scaleBy(inverseLength());
  }
};
// A body moving through one physics step: where it was and where it ends up.
struct BodySweep {
  Vec4 startPosition;   // +0x00
  Vec4 endPosition;     // +0x10
  Vec4 startRotation;   // +0x20
  Vec4 endRotation;     // +0x30
  Vec4 localCenter;     // +0x40
};

// FUNCTION: 00b3f500
void Math_SlerpQuaternion(const BodySweep& sweep, float t, Vec4& result)
{
  Vec4 start = sweep.startRotation;
  Vec4 end = sweep.endRotation;

  // Halfway rotation: the sum of both, brought back to about unit length
  // with one estimate and one Newton step instead of a square root.
  result.setSum(start, end);
  float lengthSq = result.lengthSquared();
  float scale = 0.75f - 0.125f * lengthSq;
  scale = scale * (1.5f - 0.5f * lengthSq * scale * scale);
  result.scale(scale);

  // Blend within the half of the step that t falls in.
  if (t < 0.5f)
    result.blend(start, result, 2.0f * t);
  else
    result.blend(result, end, 2.0f * t - 1.0f);
  result.normalize();
}
