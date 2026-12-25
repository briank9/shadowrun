// STATUS: MATCH twin of 0060baf0
// DOES: [Physics] Returns the distance between the points at offsets 0x10 and 0x20, multiplied by the factor at offset 0x70.
#include <math.h>
struct Vec3 { float x,y,z; Vec3(){} Vec3(float a,float b,float c):x(a),y(b),z(c){}
 Vec3 operator-(const Vec3& o) const { return Vec3(x-o.x, y-o.y, z-o.z); }
 float Length() const { return sqrtf(x*x+y*y+z*z); } };
struct Seg {
    char pad_0[0x10];
    Vec3 a;
    float pad_1c;
    Vec3 b;
    char pad_2c[0x70 - 0x2c];
    float scale;
    float Get() const;
};
// FUNCTION: 0076e860
float Seg::Get() const { __declspec(align(16)) Vec3 d = b - a; return d.Length() * scale; }
