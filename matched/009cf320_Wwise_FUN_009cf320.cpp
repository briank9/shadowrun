// STATUS: MATCH
// FUNCTION: 0x009cf320
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out start values and steps for gliding from two old to two new volumes.
// NAME: Wwise::RampStereo_ctor_009cf320

struct Src {
    float f0;
    int pad1[2];
    float fc;
    int pad2[2];
    float f18;
    int pad3[2];
    float f24;
};
struct Obj {
    float f0, f4, f8, fc;
    Obj(const Src* s, float scale);
};
Obj::Obj(const Src* s, float scale) {
    f0 = s->f18;
    f4 = (s->f0 - s->f18) * scale;
    f8 = s->f24;
    fc = (s->fc - s->f24) * scale;
}
