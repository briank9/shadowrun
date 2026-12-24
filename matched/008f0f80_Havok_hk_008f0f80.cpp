// STATUS: MATCH
// DOES: [Camera] Moves an angle softly toward its goal like a spring.
// NAME: AngleSpring_Update
// FUNCTION: 008f0f80
// Damped angular spring, integrated in sub-steps of at most maxStep. Only x and y (two wrapped angles) are used.

float Math_ModFloat(float x);

struct Vec3 { float x, y, z; };

struct AngleSpring {
    Vec3 cur;       // +0x00
    Vec3 vel;       // +0x0c
    Vec3 target;    // +0x18
    float stiff;    // +0x24
    float damp;     // +0x28
    float maxStep;  // +0x2c

    void update(float dt);
};

void AngleSpring::update(float dt) {
    // named reference, bound before the loop: it decides which velocity component is reloaded from memory
    Vec3& v = vel;
    while (dt > 0.0f) {
        float step = maxStep;
        if (step > dt) step = dt;
        dt -= step;

        Vec3 d;
        d.x = cur.x - target.x;
        d.y = cur.y - target.y;
        d.x = Math_ModFloat(d.x);
        d.y = Math_ModFloat(d.y);

        Vec3 a;
        a.y = -stiff * d.y - damp * v.y;
        a.x = -stiff * d.x - damp * v.x;
        v.y += a.y * step;
        v.x += a.x * step;
        cur.y += v.y * step;
        cur.x += v.x * step;

        cur.x = Math_ModFloat(cur.x);
        cur.y = Math_ModFloat(cur.y);
    }
}
