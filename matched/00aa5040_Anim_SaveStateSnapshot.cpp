// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies the present settings of the world (gravity, size, solver and so on) into a block of settings.
// NAME: hkWorld_getCinfo
typedef unsigned char Byte;
struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
        return *this;
    }
};
struct Extra { float f0; int f4; };
struct Settings { char pad4[4]; float f4; char pad8[0x30]; Extra* extra; };
struct Source { char pad[0x20]; float f20; };
struct Mode { char pad[0x2c]; int value; };
struct Data { char pad[0x1d00]; float f1d00, f1d04; };

struct Snapshot {
    char pad[0x10];
    Vec4 v10;
    int f20;
    float f24;
    Byte mode;
    char pad29[7];
    Vec4 v30, v40;
    float f50;
    int f54, f58;
    float f5c;
    int f60;
    float f64;
    int f68, f6c;
    Byte f70;
    float f74, f78;
    int f7c, f80;
    Byte f84;
    float f88, pad8c;
    Byte f90;
    float f94;
    int f98;
    float f9c, fa0;
    Byte fa4, fa5, fa6, fa7, fa8;
    float fac, fb0;
    Byte fb4, fb5, fb6;
    int fb8;
    Byte fbc;
    float fc0;
};
struct Anim {
    char pad[8];
    Source* source;
    int padc;
    Vec4 v10;
    char pad20[0x30];
    int f50;
    char pad54[0x14];
    Settings* settings;
    int f6c;
    Data* data;
    int f74;
    char pad78[0x24];
    Byte f9c;
    int fa0;
    char pada4[0x1c];
    Byte fc0;
    float fc4, fc8;
    Byte fcc, fcd, fce, fcf;
    float fd0, fd4, fd8, fdc;
    Byte fe0;
    char pade1[0x184 - 0xe1];
    Mode* mode;
    char pad188[0x1c];
    float f1a4, f1a8;
    char pad1ac[0x200 - 0x1ac];
    float f200;
    char pad204[0x2cc - 0x204];
    int f2cc, f2d0;
    char pad2d4[8];
    Byte f2dc, f2dd, f2de, f2df;
    Vec4 v2e0, v2f0;
    int f300, f304, f308, pad30c;
    Byte f310;
    void SaveStateSnapshot(Snapshot& out) const;
};

// FUNCTION: 00aa5040
void Anim::SaveStateSnapshot(Snapshot& out) const {
    out.v10 = v10;
    out.f20 = f308;
    out.v30 = v2e0;
    out.v40 = v2f0;
    out.f50 = settings->f4;
    out.f54 = f6c;
    out.f58 = f74;
    out.mode = (Byte)(mode ? mode->value : 3);
    out.f5c = data->f1d00;
    out.f64 = data->f1d04;
    // The original stores both values at snapshot offset 0x88.
    out.f88 = fc4;
    out.f88 = fc8;
    out.f90 = fcc;
    out.f68 = f50;
    out.f6c = f300;
    out.f60 = f304;
    out.f70 = f310;
    out.f24 = f200;
    out.f74 = f1a4;
    out.f78 = f1a8;
    out.f7c = f2cc;
    out.f80 = f2d0;
    out.f84 = f2dc;
    out.fa4 = f2dd;
    out.fa5 = f2de;
    out.fa6 = f2df;
    out.f94 = settings->extra->f0;
    out.f98 = settings->extra->f4;
    out.f9c = fd0;
    out.fa0 = fd4;
    out.fa7 = fcf;
    out.fa8 = fce;
    out.fb0 = fdc;
    out.fac = fd8;
    out.fb4 = fcd;
    out.fb5 = fe0;
    out.fc0 = source->f20;
    out.fb6 = fc0;
    out.fbc = f9c;
    out.fb8 = fa0;
}
