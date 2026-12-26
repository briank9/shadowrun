// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Appends a part to the chain: the points in both bodies.
// NAME: hkBallSocketChainData_addConstraintInfoInBodySpace
struct Vec {
    float x, y, z, w;
    void operator=(const Vec& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
    }
};
struct Pair { Vec a, b; };
struct Array { Pair* data; int size, flags; };
void Grow(Array*, int);
struct Holder {
    char pad[0x18];
    Array items;
    void PushBackPair(const Vec&, const Vec&);
};

// FUNCTION: 00ac01c0
void Holder::PushBackPair(const Vec& a, const Vec& b)
{
    Array& arr = items;
    if (arr.size == (arr.flags & 0x3fffffff))
        Grow(&arr, sizeof(Pair));
    Pair& p = arr.data[arr.size++];
    p.a = a;
    p.b = b;
}
