// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [Math] Returns 1 when two points in the plane are equal.
// NAME: XuiVec2_Equals

struct Vec2 {
    float x;
    float y;
    int Equals(const float* o);
};

// FUNCTION: 00ba2be9
int Vec2::Equals(const float* o)
{
    if (this->x == o[0] && this->y == o[1]) {
        return 1;
    }
    return 0;
}
