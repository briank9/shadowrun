// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Between two rounds of the solver: adds a part of the solved speeds to the sums of a body and adds gravity, or, in the last round, scales the sums.
// NAME: hkSolver_IntegrateVelocities
struct __declspec(align(16)) V4 {
    float x, y, z, w;
    void sub(const V4& a, const V4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    void add(const V4& a) { x += a.x; y += a.y; z += a.z; w += a.w; }
    void addScaled(float s, const V4& a) {
        x += a.x * s; y += a.y * s; z += a.z * s; w += a.w * s;
    }
    void scale(const V4& a) { x *= a.x; y *= a.y; z *= a.z; w *= a.w; }
    void set(const V4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
};
struct Body { V4 unused, linear, angular, extra, sumLinear, sumAngular; };
struct Step { char pad[0x30]; float factor; };

// FUNCTION: 00bf33d0
static __declspec(noinline) void Integrate(const Step *step, const V4 *scale, const V4 *gravity, Body *body, bool damp) {
    V4 lin, ang;
    lin.sub(body->linear, body->sumLinear);
    ang.sub(body->angular, body->sumAngular);
    body->sumLinear.addScaled(step->factor, lin);
    body->sumAngular.addScaled(step->factor, ang);
    if (!damp) {
        lin.add(body->sumLinear);
        ang.add(body->sumAngular);
        lin.add(*gravity);
    } else {
        body->sumLinear.scale(*scale);
        const volatile V4 *s = scale;
        body->sumAngular.x *= s->x;
        body->sumAngular.y *= s->y;
        body->sumAngular.z *= s->z;
        body->sumAngular.w *= s->w;
    }
    body->linear.set(lin);
    body->angular.set(ang);
}
void Update(Body *b, const V4 *s, const V4 *g, const Step *t, bool d) {
    Integrate(t, s, g, b, d);
}
