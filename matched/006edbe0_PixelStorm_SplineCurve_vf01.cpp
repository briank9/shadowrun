// STATUS: MATCH
// DOES: [Effects] Loads a smooth curve with four factors.
// NAME: PixelStorm::SplineCurve::Load
extern int DAT_01942c00;
struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual Stream& Read(void*, int);
};
struct Desc { char pad[0xc]; int count; };
struct Finder { int Find(unsigned* v, int table); };
inline int FindIndex(unsigned* v) { Finder f; return f.Find(v, DAT_01942c00); }

namespace PixelStorm {
struct Curve {
    char pad[12];
    void vf01(Stream*, int, Desc*);
};
struct SplineCurve : Curve {
    float a, b, c;
    void vf01(Stream*, unsigned*, Desc*);
};

// FUNCTION: 006edbe0
void SplineCurve::vf01(Stream* s, unsigned* version, Desc* d)
{
    Curve::vf01(s, FindIndex(version), d);
    if (d->count <= 0)
        s->Read(&c, 4).Read(&b, 4).Read(&a, 4);
}
}
