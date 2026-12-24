// STATUS: MATCH
// DOES: [Camera] Sets the present and the wanted position to the same point and stops the movement between them.
// NAME: View_SnapToPosition
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& src) {
        x = src.x;
        y = src.y;
        z = src.z;
        return *this;
    }
};
struct Obj {
    int pad_0[0x7c / 4];
    Vec3 first;
    int pad_88[2];
    Vec3 second;
    float f9c, fa0;
    void SetPairAndZero(const Vec3& position);
};

// FUNCTION: 007978a0
void Obj::SetPairAndZero(const Vec3& position)
{
    first = position;
    second = position;
    f9c = 0.0f;
    fa0 = 0.0f;
}
