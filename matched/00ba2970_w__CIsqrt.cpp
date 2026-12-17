// STATUS: 64.3% partial (clone of matched sister, similar.py)
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00ba2970
struct Vec2f { float x; float y; };
float __stdcall Math_LengthSquared2D_00b882f9(const Vec2f* v)
{
    float r = v->y * v->y + v->x * v->x;
    return r;
}
