// FUNCTION: 0x0084bc70
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 {
    float x, y, z;
};

struct Rec48 {
    float x, y, z;
    unsigned char b0;
    unsigned char b1;
    int i10;
    int pad14;
    double d18;
    double d20;
    int i28;
    int pad2c;
};

struct SubVec {
    void pushBack(const Rec48* rec);
};

struct Obj_0084bc70 {
    char m_pad[0x38c];
    SubVec m_vec;
    void pushRecordAndSubmit(const Vec3* v, unsigned char b);
};

void Obj_0084bc70::pushRecordAndSubmit(const Vec3* v, unsigned char b) {
    Rec48 r;
    r.x = v->x;
    r.y = v->y;
    r.z = v->z;
    r.b0 = b;
    r.b1 = 0;
    r.i10 = 0;
    r.d18 = 0.0;
    r.d20 = 0.0;
    r.i28 = 0;
    m_vec.pushBack(&r);
}
