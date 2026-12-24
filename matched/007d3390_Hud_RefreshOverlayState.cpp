// STATUS: MATCH
// DOES: [Lights] Keeps a coloured light around a character while its glow value is above zero: creates the light on first use with the radius of the character data and moves it along, one unit lower than the character.
// NAME: sr::Biped::UpdateGlowLight
struct Vec4 {
    float x, y, z, w;
    Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
};
inline const Vec4& NoColor() { static Vec4 v(0.0f, 0.0f, 0.0f, 1.0f); return v; }

struct Vec3 { float x, y, z; };
struct Mat3x4 { Vec3 r0, r1, r2, pos; };

struct Holder;
Holder* Singleton_GetHolder();                    // 0x5488f0

struct Overlay {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void Refresh(int a);                  // 0x5c
    int id;                                       // 0x4
    char pad_8[0x19c - 8];
    float a;                                      // 0x19c
    char pad_1a0[0x1ac - 0x1a0];
    float b;                                      // 0x1ac
    void SetHolder(Holder* h);                    // 0x555630
    void ComputeInvSpans();                       // 0x546a90
    void BuildArc(int n);                         // 0x54ad60
    void SetTransform(const Mat3x4* m);           // 0x401636
};

struct Factory {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10();
    virtual Overlay* Create(int type);            // 0x44
};
extern Factory* g_factory;

struct OverlayRef {
    int id;
    Overlay* Lookup();                            // 0x555b70
};

struct Owner {
    char pad_0[0x7d0];
    Vec4 color;                                   // 0x7d0
    float radius;                                 // 0x7e0
};
struct HRef { unsigned h; Owner* Get(); };        // 0x6fd750

struct Hud {
    char pad_0[0x1c];
    HRef owner;                                   // 0x1c
    char pad_20[0x91c - 0x20];
    float alpha;                                  // 0x91c
    OverlayRef overlay;                           // 0x920
    void GetTransform(Mat3x4* m);                 // 0x7af4c0
    void RefreshOverlayState();
};

// FUNCTION: 007d3390
void Hud::RefreshOverlayState()
{
    if (alpha > 0.0f) {
        Owner* o = owner.Get();
        if (o->radius > 0.0f) {
            const Vec4& n = NoColor();
            if (o->color.x != n.x || o->color.y != n.y || o->color.z != n.z || o->color.w != n.w) {
                Overlay* ov = overlay.Lookup();
                if (!ov) {
                    ov = g_factory->Create(6);
                    ov->SetHolder(Singleton_GetHolder());
                    float r = o->radius;
                    ov->a = r;
                    ov->b = r;
                    ov->ComputeInvSpans();
                    ov->BuildArc(1);
                    overlay.id = ov->id;
                }
                __declspec(align(16)) Mat3x4 m;
                GetTransform(&m);
                m.pos.y = m.pos.y - 1.0;
                ov->SetTransform(&m);
                ov->Refresh(-1);
            }
        }
    }
}
