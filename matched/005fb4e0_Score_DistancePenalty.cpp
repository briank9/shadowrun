// STATUS: MATCH
// DOES: [AI] Rates a cell in a place search by how near it is to the goal, without looking at cover.
// NAME: gaia::SearchRequest::RateCellNear
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
inline float fabsf_(float x) { return (float)fabs((double)x); }
inline float sqrtf_(float x) { return (float)sqrt((double)x); }
struct Vec3 { float x,y,z; Vec3(){} Vec3(float a,float b,float c):x(a),y(b),z(c){} Vec3(const Vec3& o):x(o.x),y(o.y),z(o.z){}
 Vec3 operator-(const Vec3& o) const { return Vec3(x-o.x, y-o.y, z-o.z); }
 float Length() const { return sqrtf_(x*x+y*y+z*z); } float Len2() const; Vec3& operator-=(const Vec3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; } };
struct Unit { char pad_0[0x14]; Vec3 pos; };
float Vec3_DistanceAbsY(const Vec3* a, const Vec3* b);

inline float Vec3::Len2() const { return sqrtf_(y*y+x*x+z*z); }
inline void Len(const Vec3& v, float& o) { o = v.Length(); }
// FUNCTION: 005fb4e0
float Score_DistancePenalty(int a, Unit* self, Unit* other, Unit* target)
{
    Vec3 d = target->pos;
    d -= self->pos;
    Vec3 v;
    v.z = d.Length();
    float o = Vec3_DistanceAbsY(&self->pos, &other->pos);
    float t = fabsf_(self->pos.y - target->pos.y) * 2.0 + *(volatile float*)&v.z;
    return 5000.0 - t * 2.0 - o;
}
