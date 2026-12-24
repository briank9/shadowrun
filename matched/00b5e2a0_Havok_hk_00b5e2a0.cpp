// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Data] Sets sixteen floats to 1 and the next three to the largest float, and returns the object.
struct ZeroBlock18 {
    float f00;
    float f04;
    float f08;
    float f0c;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
    float f30;
    float f34;
    float f38;
    float f3c;
    float f40;
    float f44; float f48;
    ZeroBlock18* Clear();
};

// FUNCTION: 00b5e2a0
ZeroBlock18* ZeroBlock18::Clear()
{
    ZeroBlock18* p = this;
    p->f3c = p->f38 = p->f34 = p->f30 = p->f2c = p->f28 = p->f24 = p->f20 = p->f1c = p->f18 = p->f14 = p->f10 = p->f0c = p->f08 = p->f04 = p->f00 = 1.0f; p->f48 = p->f44 = p->f40 = 3.40282e+38f;
    return p;
}
