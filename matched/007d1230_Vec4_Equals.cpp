// STATUS: MATCH
// DOES: [Math] Returns whether two vectors of four values are equal.
struct Vec4 {
    float x, y, z, w;
    int operator==(const Vec4& other) const;
};

// FUNCTION: 007d1230
int Vec4::operator==(const Vec4& other) const
{
    return x == other.x && y == other.y && z == other.z && w == other.w;
}
