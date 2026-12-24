// STATUS: MATCH
// DOES: [HUD] Shows or hides the health bar: starts with the current health and no flash, and stops its running sound when it is hidden.
// NAME: sr::HUDHealth::SetVisible
struct Prop {
    float ReadFloat284();   // 0x8dc580
    float ReadFloat29c();   // 0x8dc620
};
__forceinline float HealthRatio(Prop* p) { float r = p->ReadFloat284() / p->ReadFloat29c(); return r; }
struct PHandle { unsigned h; Prop* Resolve(); };   // 0x71ea70
struct Owner { char pad_0[0x11c]; PHandle h11c; };
struct OHandle { unsigned h; Owner* Lookup(); };   // 0x6f7fd0
struct Game { char pad_0[0x460]; OHandle h460; };

struct AudioEv { void Post(); };                   // 0x4e5050
struct AHandle { unsigned h; AudioEv* Lookup(); }; // 0x410520
extern int g_audioEnabled;



struct HUDElement {
    char pad_0[0x18];
    Game* game;
    void vf0E(int v);
};

struct HUDHealth : HUDElement {
    char pad_1c[0xe8 - 0x1c];
    int field_e8;
    AHandle field_ec;
    float field_f0;
    int field_f4;
    char pad_f8[0x1a8 - 0xf8];
    int field_1a8;
    void vf0E(int v);
};

// FUNCTION: 00937880
void HUDHealth::vf0E(int v)
{
    if ((char)v != 0) {
        field_e8 = 0;
        field_1a8 = 0;
        field_f4 = 0;
        field_f0 = 0.0f;
        Owner* o = game->h460.Lookup();
        if (o) {
            Prop* p = o->h11c.Resolve();
            if (p) {
                field_e8 = 0;
                field_1a8 = 0;
                field_f4 = 0;
                field_f0 = HealthRatio(p);
                float r = field_f0;
                if (r < 0.0f) r = 0.0f;
                field_f0 = r;
            }
        }
    } else if (g_audioEnabled) {
        AHandle* h = &field_ec;
        AudioEv* e = h->Lookup();
        if (e) {
            e->Post();
            h->h = 0;
        }
    }
    HUDElement::vf0E(v);
}
