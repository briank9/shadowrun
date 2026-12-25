// STATUS: MATCH
// DOES: [Core] Returns whether two records of eight 32-bit values are equal.
struct Struct8 {
    int a, b, c, d, e, f, g, h;
    int Equals(const Struct8& other) const;
};

// FUNCTION: 00484bd0
int Struct8::Equals(const Struct8& other) const
{
    if (a == other.a && b == other.b && c == other.c && d == other.d &&
        e == other.e && f == other.f && g == other.g && h == other.h)
        return 1;
    return 0;
}
