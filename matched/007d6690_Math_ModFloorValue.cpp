// STATUS: MATCH
// DOES: [Rendering] Sets the look of a character for the shaders: sparks, darkening after death and smoke.
// NAME: sr::Biped::SetShaderValues
#include <math.h>
struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct Ctx {
    void SetEntry(void* v, int id);                       // 0x55cbf0
};
struct Params {
    char pad_0[0x1c];
    int state;
    void SetFloat(Ctx* c, int id, float v);               // 0x552a50
    void SetVec4(Ctx* c, int id, const Vec4* v);          // 0x5525d0
    void SetVec(Ctx* c, int id, const void* v);           // 0x552560
};
struct Tex { char pad_0[0x5c]; unsigned short w; unsigned short h; };
struct HVal { int h; Tex* Get(); };                 // 0x5391e0
struct Light {
    char pad_0[0x8e]; char b8e; char pad_8f; char b90; char pad_91[0xa0 - 0x91];
    float fa0; int pad_a4; float fa8;
};
struct HLight { int h; Light* Resolve(); };               // 0x6fd750
struct Fx {
    char pad_0[0x12c];
    HVal h12c, h130, h134;
    char pad_138[0x150 - 0x138];
    float f150, f154, f158;
    int pad_15c;
    char v160[0x10];
    char v170[0x10];
};
struct Clock { char pad_0[0x30]; double t; };
extern Clock* g_clock;
extern const float g_zero;
struct Obj {
    char pad_0[0x1c];
    HLight light;
    char pad_20[0x80 - 0x20];
    int i80;
    char pad_84[0xa8 - 0x84];
    float fa8;
    char pad_ac[0x340 - 0xac];
    char b340;
    char pad_341[0x91c - 0x341];
    float f91c;
    char pad_920[0x984 - 0x920];
    float f984;
    char b988;
    char b989;
    bool IsActive(Light* l);                              // 0x8dc7e0
    Fx* Find(int kind);                                   // 0x7d5ff0
    bool Apply(Ctx* ctx, int unused, Params* p);
};
// FUNCTION: 007d6690
bool Obj::Apply(Ctx* ctx, int unused, Params* p) {
    if (b989 && p->state == 0) {
        p->SetFloat(ctx, 0x12f, f91c);
        Light* l = light.Resolve();
        if (b340 && IsActive(l)) {
            Light* m = light.Resolve();
            float v;
            if (m->b8e) v = m->fa0;
            else if (m->b90) v = m->fa8;
            else goto skip;
            if (v > 0.0f) {
                Vec4 c;
                c.x = 0.0f;
                c.y = (float)(1.0 - fa8 / (double)v);
                c.z = 0.0f;
                c.w = 1.0f;
                p->SetVec4(ctx, 10, &c);
            }
        }
    }
skip:
    if (f984 >= 1.0f) {
        p->state = 0x14;
        Fx* fx = Find(4);
        if (fx) {
            ctx->SetEntry(fx->h12c.Get(), 0x55);
            ctx->SetEntry(fx->h130.Get(), 0x56);
            Tex* t = fx->h134.Get();
            ctx->SetEntry(t, 0x57);
            float s = (float)g_clock->t;
            Vec4 a, b;
            a.x = 1.0f; a.y = 1.0f; a.z = 1.0f; a.w = 1.0f;
            b.x = g_zero; b.y = 1.0f;
            b.z = fx->f150 * s;
            b.w = fx->f154 * s;
            if (t) {
                float r = (float)t->w / (float)t->h;
                a.x = (float)(0.5 / t->w);
                a.y = (float)(0.5 / t->h);
                const double height = t->h;
                a.z = (float)(800.0 / (height * r));
                a.w = (float)(450.0 / t->h);
                b.x = floorf(fmodf(s / fx->f158, r)) / r;
                b.y = (float)(1.0 / r);
            }
            const void* sel = fx->v160;
            if (i80 != 0) sel = fx->v170;
            p->SetVec4(ctx, 0x1a5, &a);
            p->SetVec4(ctx, 0x1a6, &b);
            p->SetVec(ctx, 0x1a7, sel);
        }
    }
    return true;
}
