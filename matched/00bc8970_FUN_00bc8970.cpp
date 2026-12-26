// STATUS: MATCH
// DOES: [Math] Constructor of a sample of an angle: value, speed, time step, time and number.
// NAME: AngleSample_ctor
struct Obj { float a, b, f; char pad0[4]; double p; int n; Obj(double q, float g, const float& pa, const float& pb, int m); };
// FUNCTION: 00bc8970
Obj::Obj(double q, float g, const float& pa, const float& pb, int m) {
    a = pa; b = pb; double* z = &p; *z = q; f = g; n = m;
}
