// STATUS: MATCH
// DOES: [Camera] Notes the place and direction that the player gets after the cut scene.
// NAME: sr::srCinema::SetPlayerPlaceAfter
namespace sr {
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};

struct srCinema {
    char pad[0xc0];
    Vec3 first, second;
    bool active;
    void vf19(const Vec3& a, const Vec3& b);
};

// FUNCTION: 008b28b0
void srCinema::vf19(const Vec3& a, const Vec3& b) {
    first = a;
    second = b;
    active = true;
}
}
