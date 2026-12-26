// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Returns 1 when a Bezier curve is so flat that a straight line can stand for it.
// NAME: XuiBezier_IsFlat
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) { x = a; y = b; }
    Vec2 operator-(const Vec2& v) const { return Vec2(x - v.x, y - v.y); }
};
__forceinline float LenSq(const Vec2* v) { return v->x * v->x + v->y * v->y; }

Vec2* __stdcall D3DXVec2Normalize(Vec2* out, const Vec2* v);
float __stdcall Geom_PointToLineDistSq(const Vec2* origin, const Vec2* dir, const Vec2* pt);

struct Bezier {
    Vec2 p[4];
};

// FUNCTION: 00b8f382
int __stdcall Geom_IsDistantFromSegment(const Bezier* c, float tol)
{
    Vec2 d = c->p[3] - c->p[0];
    float len = LenSq(&d);
    if (len < tol)
        return 1;
    D3DXVec2Normalize(&d, &d);
    float d1 = Geom_PointToLineDistSq(&c->p[0], &d, &c->p[1]);
    float d2 = Geom_PointToLineDistSq(&c->p[0], &d, &c->p[2]);
    float m = d1 > d2 ? d1 : d2;
    if (m < tol)
        return 1;
    return 0;
}
