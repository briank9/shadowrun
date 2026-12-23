// STATUS: MATCH
// DOES: [Math] Tests a sphere against a plane: returns how far it lies outside, on either side, or 0 when it touches the plane.
// FUNCTION: 0x004f94f0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c- /arch:SSE2

extern const float g_zero;   // 0xf1b18c = 0.0f

struct Plane {
    float x, y, z, w;
    float testSphere(const Plane* s) const;
};

float Plane::testSphere(const Plane* s) const {
    float d = (float)((double)y * (double)s->y + (double)x * (double)s->x + (double)z * (double)s->z + (double)w);
    float r = s->w;
    if ((double)d > (double)r) {
        return d - r;
    }
    if (d < -r) {
        return r + d;
    }
    return g_zero;
}
