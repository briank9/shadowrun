// STATUS: MATCH
// DOES: [Particles] Copies the starting values of a particle.
// NAME: ParticleStart_CopyFrom_006b3c50
struct Record {
    float a, b, c, d, e, f, g, h, i, j;
    unsigned char r, green, blue, alpha;
    float k;
    Record& operator=(const Record&);
};

// FUNCTION: 006b3c50
Record& Record::operator=(const Record& rhs) {
    a = rhs.a;
    b = rhs.b;
    c = rhs.c;
    d = rhs.d;
    e = rhs.e;
    f = rhs.f;
    g = rhs.g;
    h = rhs.h;
    i = rhs.i;
    j = rhs.j;
    r = rhs.r;
    green = rhs.green;
    blue = rhs.blue;
    alpha = rhs.alpha;
    k = rhs.k;
    return *this;
}
