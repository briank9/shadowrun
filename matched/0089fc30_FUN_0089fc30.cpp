// STATUS: MATCH
// DOES: [Core] Copies 7 values of a 32-byte record from the given record to the object and returns the object.
// Copy assignment (returns *this) of a 0x20-byte record: float +0, int +4, int +8, int +0x10, int +0x14, float +0x18,
// int +0x1c; the float fields are copied through x87 with an explicit memberwise operator=.
struct Rec89fc30 {
    float a;
    int b;
    int c;
    int pad_c;
    int d;
    int e;
    float f;
    int g;
    Rec89fc30& operator=(const Rec89fc30& o);
};
// FUNCTION: 0089fc30 ??4Rec89fc30@@QAEAAU0@ABU0@@Z
Rec89fc30& Rec89fc30::operator=(const Rec89fc30& o)
{
    a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; g = o.g;
    return *this;
}
