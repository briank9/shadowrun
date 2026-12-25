// STATUS: MATCH
// DOES: [Math] Returns the result of a plane for a point: the dot product of three floats plus the fourth one.
// FLAGS: /O2 /Gy
struct V4d {
    float x, y, z, w;
    float Sum(const V4d* a) const;
};

// FUNCTION: 004fd540
float V4d::Sum(const V4d* a) const
{
    float d = a->y * y + a->x * x + a->z * z;
    float r = d + w + a->w;
    return r;
}
