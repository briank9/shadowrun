// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies the values of a wheel.
// NAME: hkVehicleInstance_WheelInfo_assign
struct S {
    float f00;
    float f04;
    float f08;
    float f0c;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    int f24;
    int f28;
    int f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
    float f40;
    float f44;
    float f48;
    float f4c;
    float f50;
    int f54;
    int f58;
    int f5c;
    float f60;
    float f64;
    float f68;
    float f6c;
    float f70;
    float f74;
    float f78;
    float f7c;
    float f80;
    float f84;
    float f88;
    float f8c;
    float f90;
    float f94;
    float f98;
    float f9c;
    float fa0;
    float fa4;
    float fa8;
    float fac;
    float fb0;
    float fb4;
    S& operator=(const S& o);
};

// FUNCTION: 00b6c4a0
S& S::operator=(const S& o)
{
    f00 = o.f00;
    f04 = o.f04;
    f08 = o.f08;
    f0c = o.f0c;
    f10 = o.f10;
    f14 = o.f14;
    f18 = o.f18;
    f1c = o.f1c;
    f20 = o.f20;
    f24 = o.f24;
    f28 = o.f28;
    f30 = o.f30;
    f34 = o.f34;
    f38 = o.f38;
    f3c = o.f3c;
    f40 = o.f40;
    f44 = o.f44;
    f48 = o.f48;
    f4c = o.f4c;
    f50 = o.f50;
    f60 = o.f60;
    f64 = o.f64;
    f68 = o.f68;
    f6c = o.f6c;
    f70 = o.f70;
    f74 = o.f74;
    f78 = o.f78;
    f7c = o.f7c;
    f80 = o.f80;
    f84 = o.f84;
    f88 = o.f88;
    f8c = o.f8c;
    f90 = o.f90;
    f94 = o.f94;
    f98 = o.f98;
    f9c = o.f9c;
    fa0 = o.fa0;
    fa4 = o.fa4;
    fa8 = o.fa8;
    fac = o.fac;
    fb0 = o.fb0;
    fb4 = o.fb4;
    return *this;
}
