// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Returns the larger value of two vectors for each part.
// NAME: XMVectorMax
struct Vec4 { float x, y, z, w; };
// FUNCTION: 00bb4391
Vec4 __stdcall Vec4_ClampMinMax(Vec4 a, Vec4 b)
{
    Vec4 r;
    r.x = a.x > b.x ? a.x : b.x;
    r.y = a.y > b.y ? a.y : b.y;
    r.z = a.z > b.z ? a.z : b.z;
    r.w = a.w > b.w ? a.w : b.w;
    return r;
}
