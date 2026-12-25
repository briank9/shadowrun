// STATUS: MATCH
// DOES: [Math] Returns the distance between two points.
#include <math.h>
struct Vec3 { float x,y,z; Vec3(){} Vec3(float a,float b,float c):x(a),y(b),z(c){}
 Vec3 operator-(const Vec3& o) const { return Vec3(x-o.x, y-o.y, z-o.z); }
 float Length() const { return sqrtf(x*x+y*y+z*z); } };
// FUNCTION: 005be850
float Vec3_Distance(const Vec3& a, const Vec3& b) { return (a - b).Length(); }
