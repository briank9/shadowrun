// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Returns the squared distance of a point from a line.
// NAME: XuiGeom_LineDistanceSq
struct Vec2 { float x, y; };
__forceinline Vec2 operator-(const Vec2& a, const Vec2& b) { Vec2 r; r.x = a.x - b.x; r.y = a.y - b.y; return r; }
__forceinline Vec2 operator+(const Vec2& a, const Vec2& b) { Vec2 r; r.x = a.x + b.x; r.y = a.y + b.y; return r; }
__forceinline Vec2 operator*(const Vec2& a, float s) { Vec2 r; r.x = a.x * s; r.y = a.y * s; return r; }
__forceinline float Dot(const Vec2& a, const Vec2& b) { return a.x * b.x + a.y * b.y; }

// FUNCTION: 00b8f2e7
float __stdcall Geom_PointToLineDistSq(const Vec2* origin, const Vec2* dir, const Vec2* pt)
{
    float t = Dot(*dir, *pt - *origin) / Dot(*dir, *dir);
    Vec2 e = *pt - (*origin + *dir * t);
    return e.y * e.y + e.x * e.x;
}
