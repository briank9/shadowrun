// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Animation] Loads the settings of a point that follows another one from a file.
// NAME: Anim::FollowPoint::Load
extern int g_tlsTag;

struct Stream {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual void v5() = 0;
    virtual void read(void* buf, int size) = 0;
};

struct Vec3 {
    float x, y, z;
};

struct TagObj {
    int makeTag(unsigned int* ver, int tag);
};

struct FollowPoint {
    char pad00[0xc];
    Vec3 f0c;
    Vec3 f18;
    Vec3 f24;
    Vec3 f30;
    Vec3 f3c;
    Vec3 f48;
    Vec3 f54;
    void base_vf01(Stream* s, int tag, int* ctx);
    void vf01(Stream* s, unsigned int* ver, int* ctx);
};

// FUNCTION: 004a0a60
void FollowPoint::vf01(Stream* s, unsigned int* ver, int* ctx) {
    TagObj tmp;
    base_vf01(s, tmp.makeTag(ver, g_tlsTag), ctx);
    if (ctx[3] <= 0) {
        s->read(&f0c, 0xc);
        if ((*ver & 0xfff00000) < 0x100000) {
            Vec3 dummy;
            s->read(&dummy, 0xc);
            s->read(&dummy, 0xc);
        }
        s->read(&f18, 0xc);
        s->read(&f24, 0xc);
        s->read(&f30, 0xc);
        s->read(&f3c, 0xc);
        s->read(&f48, 0xc);
        s->read(&f54, 0xc);
    }
}
