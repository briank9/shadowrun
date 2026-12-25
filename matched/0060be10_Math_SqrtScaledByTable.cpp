// STATUS: MATCH
// DOES: [Physics] Returns the distance from the start of a ray to one of its hits.
#include <math.h>
struct Vec3 { float x,y,z; Vec3(){} Vec3(float a,float b,float c):x(a),y(b),z(c){}
 Vec3 operator-(const Vec3& o) const { return Vec3(x-o.x, y-o.y, z-o.z); }
 float Length() const { return sqrtf(x*x+y*y+z*z); } };
struct Entry { char pad_0[0x10]; float scale; char pad_14[0x60 - 0x14]; };
struct Seg {
    char pad_0[0x10];
    Vec3 a;
    float pad_1c;
    Vec3 b;
    char pad_2c[0x60 - 0x2c];
    Entry* table;
    float Get(int i) const;
};
// FUNCTION: 0060be10
float Seg::Get(int i) const { __declspec(align(16)) Vec3 d = b - a; return d.Length() * table[i].scale; }
