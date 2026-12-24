// STATUS: MATCH
// DOES: [Camera] Loads the settings of the camera control.
// NAME: sr::CameraManager::Load
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* p, int n);
};
struct SerCtx {
    int pad_0[3];
    int depth;
};
struct Shape;
extern void* DAT_01941a2c;
Shape* ClassFactory_CreateObject(Stream* s, SerCtx* c, void* type);

struct Finder {
    int value;
    int Table_FindIndexBinary(unsigned* version, void* table);
};
extern void* DAT_0195a0f8;
inline int MapVersion(unsigned* version) {
    Finder finder;
    return finder.Table_FindIndexBinary(version, DAT_0195a0f8);
}

namespace sr {
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& other) {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};
struct Base {
    void vf01(Stream* s, int index, SerCtx* c);
};
struct CameraManager : Base {
    char pad_0[0x6c];
    float f6c, f70, f74, f78;
    Vec3 f7c;
    char pad_88[0x90 - 0x88];
    Vec3 f90;
    float f9c, fa0;
    char pad_a4[0xac - 0xa4];
    Vec3 fac, fb8, fc4;
    bool dirty;
    char pad_d1[0xd8 - 0xd1];
    Shape* shape;
    char pad_dc[0x120 - 0xdc];
    float f120;
    char pad_124[0x198 - 0x124];
    float f198, f19c, f1a0, f1a4, f1a8, f1ac, f1b0, f1b4, f1b8;
    void vf01(Stream* s, unsigned* version, SerCtx* c);
};

// FUNCTION: 008f1d20
void CameraManager::vf01(Stream* s, unsigned* version, SerCtx* c)
{
    Base::vf01(s, MapVersion(version), c);
    if (c->depth > 0) return;
    s->Read(&f70, 4);
    s->Read(&f6c, 4);
    s->Read(&f78, 4);
    s->Read(&f74, 4);
    s->Read(&fc4, sizeof(Vec3));
    s->Read(&fb8, sizeof(Vec3));
    s->Read(&f120, 4);

    fac = fb8;
    dirty = true;
    f7c.x = 0.0f;
    f7c.y = 3.1415927f;
    f7c.z = 0.0f;
    f90.x = 0.0f;
    f90.y = 3.1415927f;
    f90.z = 0.0f;
    f9c = 0.0f;
    fa0 = 0.0f;

    bool hasShape;
    s->Read(&hasShape, 1);
    if (hasShape)
        shape = ClassFactory_CreateObject(s, c, DAT_01941a2c);
    if ((*version & 0xfff00000) >= 0x300000) {
        s->Read(&f198, 4);
        s->Read(&f19c, 4);
        s->Read(&f1a0, 4);
        s->Read(&f1a4, 4);
        s->Read(&f1a8, 4);
        s->Read(&f1ac, 4);
        s->Read(&f1b0, 4);
        s->Read(&f1b4, 4);
        s->Read(&f1b8, 4);
    }
}
}
