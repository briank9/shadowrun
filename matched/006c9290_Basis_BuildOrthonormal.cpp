// STATUS: MATCH
// DOES: [Math] Turns two axes of a rotation toward a direction and an up direction and works out the third.
// FILLER: the second reference to the direction (d) emits no code; it decides which components are loaded again in the first scaling.
#include <math.h>
extern const float g_zero;          // 0xf1b18c
extern const float g_one;           // 0xf1b190
extern const float g_negativeOne;   // 0xf1b1b8
inline float Abs(float f) { int bits = *(int*)&f & 0x7fffffff; return *(float*)&bits; }
inline bool IsZero(float f, const float& zero) { return Abs(f - zero) <= 0.000001f; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    float LengthSquared() const { return x * x + y * y + z * z; }
    void SetCross(const Vec3& a, const Vec3& b) { x = a.y * b.z - a.z * b.y; y = a.z * b.x - a.x * b.z; z = a.x * b.y - a.y * b.x; }
    void SetScaled(const Vec3& v, float s) { x = v.x * s; y = v.y * s; z = v.z * s; }
};
struct Basis {
    Vec3 axis[3];
    void BuildOrthonormal(const Vec3& direction, const Vec3& up, int i, int j);
};
// FUNCTION: 006c9290
void Basis::BuildOrthonormal(const Vec3& direction, const Vec3& up, int i, int j)
{
    float zero = g_zero;
    float one = g_one;
    float length2 = direction.LengthSquared();
    if (IsZero(length2, zero)) return;
    Vec3 first, second, third;
    const Vec3& d = direction;   // FILLER: reloads direction.y and direction.z in the first scaling
    first.SetScaled(d, one / sqrtf(length2));
    third.SetCross(up, direction);
    int k = 3 - i - j;
    float cross2 = third.LengthSquared();
    if (IsZero(cross2, zero)) {
        third.SetCross(axis[j], direction);
        cross2 = third.LengthSquared();
        if (IsZero(cross2, zero)) {
            third.SetCross(axis[k], direction);
            cross2 = third.LengthSquared();
        }
    }
    if ((i + 1) % 3 == j) {
        third.SetScaled(third, g_negativeOne / sqrtf(cross2));
        second.SetCross(third, first);
    } else {
        third.SetScaled(third, one / sqrtf(cross2));
        second.SetCross(first, third);
    }
    axis[i] = first;
    axis[j] = second;
    axis[k] = third;
}
