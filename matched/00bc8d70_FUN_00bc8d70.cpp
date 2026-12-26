// STATUS: MATCH
// DOES: [Math] Sets a sample of a rotation: rotation, turning speed, time step, time and number.
// NAME: QuatSample_Set
struct V4 { float x, y, z, w; };
struct Rec {
    V4 a;
    V4 b;
    float f;
    int pad_24;
    double d;
    int i;
    Rec& Set(double dv, float fv, const V4* pa, const V4* pb, int iv);
};
// FUNCTION: 00bc8d70
Rec& Rec::Set(double dv, float fv, const V4* pa, const V4* pb, int iv) {
    a.x = pa->x;
    a.y = pa->y;
    a.z = pa->z;
    a.w = pa->w;
    b.x = pb->x;
    b.y = pb->y;
    b.z = pb->z;
    b.w = pb->w;
    { double& q = d; q = dv; }
    f = fv;
    i = iv;
    return *this;
}
