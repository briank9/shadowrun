// STATUS: MATCH
// DOES: [AI] Probably: tells whether the AI is free to act: no when a character that matters to it and is not fighting is nearly straight ahead.
// NAME: sr::srAI::IsPathOfActionClear
#include <math.h>
#pragma intrinsic(fabs, sqrt)

struct LenCache {
    float GetAngle();   // 0x5f91a0
    char pad0[8];
    float len;          // +0x8
    float lenSq;        // +0xc
    char pad10[0xe];
    bool valid;         // +0x1e
};
struct TypeSet {
    bool Has(int t);    // 0x4e9f90
};
struct Ent {
    bool Fn5ce760();        // 0x5ce760
    LenCache* GetLen();     // 0x5bd860
    char pad0[0x144];
    TypeSet types;          // +0x144
    char pad145[3];
    bool b148;              // +0x148
    char pad149[0x446 - 0x149];
    bool b446;              // +0x446
    char pad447[0x46c - 0x447];
    int i46c;               // +0x46c
};
struct Owner {
    char pad0[0x323];
    bool b323;
    char pad324[0x44a - 0x324];
    bool b44a;
};
struct EntIt {
    Ent** p;
    EntIt() {}
    EntIt(const EntIt& o) : p(o.p) {}
};

namespace sr {
struct srAI {
    virtual void v000(); virtual void v001(); virtual void v002(); virtual void v003();
    virtual void v004(); virtual void v005(); virtual void v006(); virtual void v007();
    virtual void v008(); virtual void v009(); virtual void v00a(); virtual void v00b();
    virtual void v00c(); virtual void v00d(); virtual void v00e(); virtual void v00f();
    virtual void v010(); virtual void v011(); virtual void v012(); virtual void v013();
    virtual void v014(); virtual void v015(); virtual void v016(); virtual void v017();
    virtual void v018(); virtual void v019(); virtual void v01a(); virtual void v01b();
    virtual void v01c(); virtual void v01d(); virtual void v01e(); virtual void v01f();
    virtual void v020(); virtual void v021(); virtual void v022(); virtual void v023();
    virtual void v024(); virtual void v025(); virtual void v026(); virtual void v027();
    virtual void v028(); virtual void v029(); virtual void v02a(); virtual void v02b();
    virtual void v02c(); virtual void v02d(); virtual void v02e(); virtual void v02f();
    virtual void v030(); virtual void v031(); virtual void v032(); virtual void v033();
    virtual void v034(); virtual void v035(); virtual void v036(); virtual void v037();
    virtual void v038(); virtual void v039(); virtual void v03a(); virtual void v03b();
    virtual void v03c(); virtual void v03d(); virtual void v03e(); virtual void v03f();
    virtual void v040(); virtual void v041(); virtual void v042(); virtual void v043();
    virtual void v044(); virtual void v045(); virtual void v046(); virtual void v047();
    virtual void v048(); virtual void v049(); virtual void v04a(); virtual void v04b();
    virtual void v04c(); virtual void v04d(); virtual void v04e(); virtual void v04f();
    virtual void v050(); virtual void v051(); virtual void v052(); virtual void v053();
    virtual void v054();
    virtual int Team();                 // 0x154
    virtual void v056(); virtual void v057();
    virtual void v058(); virtual void v059(); virtual void v05a(); virtual void v05b();
    virtual void v05c(); virtual void v05d(); virtual void v05e(); virtual void v05f();
    virtual void v060(); virtual void v061(); virtual void v062(); virtual void v063();
    virtual void v064(); virtual void v065(); virtual void v066(); virtual void v067();
    virtual void v068(); virtual void v069(); virtual void v06a(); virtual void v06b();
    virtual void v06c(); virtual void v06d(); virtual void v06e(); virtual void v06f();
    virtual void v070(); virtual void v071(); virtual void v072(); virtual void v073();
    virtual void v074(); virtual void v075(); virtual void v076(); virtual void v077();
    virtual void v078(); virtual void v079(); virtual void v07a(); virtual void v07b();
    virtual void v07c(); virtual void v07d(); virtual void v07e(); virtual void v07f();
    virtual void v080(); virtual void v081(); virtual void v082(); virtual void v083();
    virtual void v084(); virtual void v085(); virtual void v086(); virtual void v087();
    virtual void v088(); virtual void v089(); virtual void v08a(); virtual void v08b();
    virtual void v08c(); virtual void v08d(); virtual void v08e(); virtual void v08f();
    virtual void v090(); virtual void v091(); virtual void v092(); virtual void v093();
    virtual void v094(); virtual void v095();
    virtual Ent* Target();              // 0x258
    virtual EntIt Begin();              // 0x25c
    virtual void v098();
    virtual EntIt End();                // 0x264
    bool vf9D();
    char pad4[0x1d8 - 4];
    Owner* owner;       // +0x1d8
};

// FUNCTION: 007725d0
bool srAI::vf9D()
{
    if (owner->b44a || owner->b323)
        return true;
    Ent* t = Target();
    if (t && (t->b446 || t->i46c == 6))
        return true;
    for (EntIt it = Begin(); it.p != End().p; ++it.p) {
        Ent* e = *it.p;
        if (e->types.Has(Team()) && !e->b446 && e->b148 && e->Fn5ce760()) {
            LenCache* c = e->GetLen();
            float d;
            if (c->valid)
                d = c->len;
            else {
                d = (float)sqrt((double)c->lenSq);
                c->len = d;
                c->valid = true;
            }
            float s = d / 5.0 + 1.0;
            float m = s > 1.0f ? s : 1.0f;
            float a = (float)fabs(e->GetLen()->GetAngle());
            if (a < (float)(0.7853981852531433 / m))
                return false;
        }
    }
    return true;
}
}
