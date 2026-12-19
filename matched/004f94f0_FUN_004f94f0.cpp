// STATUS: PARTIAL 72.0% (Best 72.0%; only const-pool zero literals vs xorps/fldz)
// FUNCTION: 0x004f94f0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c- /arch:SSE2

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
    if ((double)(float)(0.0f - r) > (double)d) {
        return r + d;
    }
    return 0.0f;
}
