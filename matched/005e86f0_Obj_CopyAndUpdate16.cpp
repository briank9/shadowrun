// STATUS: MATCH
// DOES: [AI] Copies the cover rating of an area: three numbers, 16 entries of three values and a counter.
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3&);
};

struct Object {
    int a, b, c;
    Vec3 points[16];
    int count;
    Object& operator=(const Object&);
};

// FUNCTION: 005e86f0
Object& Object::operator=(const Object& src)
{
    count = src.count;
    a = src.a;
    b = src.b;
    c = src.c;
    for (int i = 0; i < 16; ++i)
        points[i] = src.points[i];
    return *this;
}
