// STATUS: MATCH
// DOES: [Math] Moves a box by a matrix and returns the largest z of its corners.
// NAME: Box_GetMaxZ
// Havok: transform the 8 corners of this box by m, return the largest z.
struct Vec3 { float x, y, z; };
struct Mat;
struct Box;
void TransformCorners(const Box* b, const Mat* m, Vec3* out);

struct Box {
    float getMaxZ(const Mat* m) const;
};

// FUNCTION: 00bbef70
float Box::getMaxZ(const Mat* m) const
{
    Vec3 c[8];
    TransformCorners(this, m, c);
    float r = -3.402823466e+38F;
    if (c[0].z > r) r = c[0].z;
    if (c[1].z > r) r = c[1].z;
    if (c[2].z > r) r = c[2].z;
    if (c[3].z > r) r = c[3].z;
    if (c[4].z > r) r = c[4].z;
    if (c[5].z > r) r = c[5].z;
    if (c[6].z > r) r = c[6].z;
    if (c[7].z > r) r = c[7].z;
    return r;
}
