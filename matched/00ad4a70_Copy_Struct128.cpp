// STATUS: MATCH
// DOES: [Physics] Copies the 128-byte speed entry of a body.
// NAME: hkVelocityAccumulator_Assign
struct S128 {
    char a;
    char b;
    int c;
    int d;
    int pad;
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
    float f5;
    float f6;
    float f7;
    float f8;
    float f9;
    float f10;
    float f11;
    float f12;
    float f13;
    float f14;
    float f15;
    float f16;
    float f17;
    float f18;
    float f19;
    float f20;
    float f21;
    float f22;
    float f23;
    float f24;
    float f25;
    float f26;
    float f27;
    S128& operator=(const S128& o);
};

// FUNCTION: 00ad4a70
S128& S128::operator=(const S128& o)
{
    a = o.a;
    b = o.b;
    c = o.c;
    d = o.d;
    f0 = o.f0;
    f1 = o.f1;
    f2 = o.f2;
    f3 = o.f3;
    f4 = o.f4;
    f5 = o.f5;
    f6 = o.f6;
    f7 = o.f7;
    f8 = o.f8;
    f9 = o.f9;
    f10 = o.f10;
    f11 = o.f11;
    f12 = o.f12;
    f13 = o.f13;
    f14 = o.f14;
    f15 = o.f15;
    f16 = o.f16;
    f17 = o.f17;
    f18 = o.f18;
    f19 = o.f19;
    f20 = o.f20;
    f21 = o.f21;
    f22 = o.f22;
    f23 = o.f23;
    f24 = o.f24;
    f25 = o.f25;
    f26 = o.f26;
    f27 = o.f27;
    return *this;
}
